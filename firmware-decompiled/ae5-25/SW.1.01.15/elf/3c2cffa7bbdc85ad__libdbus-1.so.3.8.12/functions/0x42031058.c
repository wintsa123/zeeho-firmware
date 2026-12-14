// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、__errno_location、strtoul、getpid、fcntl，使用字符串 "LISTEN_PID"，并访问全局量 LAB_420310b4，根据条件分支处理。
// 名称：FUN_42031058
// 地址：0x42031058
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

ulong FUN_42031058(int param_1)

{
  char *pcVar1;
  int *piVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *local_1c;

  local_1c = (char *)0x0;
  pcVar1 = getenv("LISTEN_PID");
  if (pcVar1 == (char *)0x0) {
LAB_420310b4:
    uVar3 = 0;
  }
  else {
    piVar2 = __errno_location();
    *piVar2 = 0;
    uVar3 = strtoul(pcVar1,&local_1c,10);
    iVar6 = *piVar2;
    if (0 < iVar6) {
LAB_420310e0:
      uVar3 = -iVar6;
      goto joined_r0x420310e4;
    }
    if ((local_1c != pcVar1 && local_1c != (char *)0x0) && (*local_1c == '\0' && uVar3 != 0)) {
      uVar4 = getpid();
      if ((uVar4 != uVar3) || (pcVar1 = getenv("LISTEN_FDS"), pcVar1 == (char *)0x0))
      goto LAB_420310b4;
      *piVar2 = 0;
      uVar3 = strtoul(pcVar1,&local_1c,10);
      iVar6 = *piVar2;
      if (0 < iVar6) goto LAB_420310e0;
      if ((local_1c != pcVar1 && local_1c != (char *)0x0) && (*local_1c == '\0')) {
        if (2 < (int)(uVar3 + 2)) {
          iVar6 = 3;
          do {
            uVar5 = fcntl(iVar6,1);
            iVar7 = iVar6 + 1;
            if (((int)uVar5 < 0) ||
               ((-1 < (int)(uVar5 << 0x1f) && (iVar6 = fcntl(iVar6,2,uVar5 | 1), iVar6 < 0)))) {
              uVar3 = -*piVar2;
              break;
            }
            iVar6 = iVar7;
          } while (iVar7 <= (int)(uVar3 + 2));
        }
        goto joined_r0x420310e4;
      }
    }
    uVar3 = 0xffffffea;
  }
joined_r0x420310e4:
  if (param_1 == 0) {
    return uVar3;
  }
  unsetenv("LISTEN_PID");
  unsetenv("LISTEN_FDS");
  return uVar3;
}

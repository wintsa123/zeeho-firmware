// 功能：内部函数：作为内部辅助例程执行数据处理；调用 accept、getsockopt、close、FUN_00017cdc、poll，使用字符串 "<3>init: Unable to receive socket options "，并访问全局量 DAT_0002c2bc，根据条件分支处理。
// 名称：FUN_000135f8
// 地址：0x135f8
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000135f8(void)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  socklen_t local_160 [2];
  pollfd local_158;
  undefined1 auStack_150 [4];
  char *local_14c;
  sockaddr asStack_144 [7];
  int local_d4;
  char acStack_d0 [4];
  undefined1 auStack_cc [59];
  undefined1 local_91;
  undefined1 auStack_90 [127];
  undefined1 local_11;

  local_160[0] = 0x6e;
  local_160[1] = 0xc;
  __fd = accept(DAT_0002c2bc,asStack_144,local_160);
  if (__fd < 0) {
    return;
  }
  iVar1 = getsockopt(__fd,1,0x11,auStack_150,local_160 + 1);
  if (iVar1 < 0) {
    close(__fd);
    FUN_00017cdc(3,"<3>init: Unable to receive socket options\n");
    return;
  }
  local_158.events = 1;
  local_158.revents = 0;
  local_158.fd = __fd;
  do {
    iVar1 = poll(&local_158,1,2000);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        pcVar3 = "<3>init: sys_prop: timeout waiting for uid=%d to send property message.\n";
        pcVar4 = local_14c;
        goto LAB_00013690;
      }
      if (-1 < iVar1) {
        goto LAB_0001369c;
      }
      break;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pcVar3 = strerror(iVar1);
  pcVar6 = "<3>init: sys_prop: error waiting for uid=%d to send property message. err=%d %s\n";
  pcVar4 = local_14c;
  goto LAB_00013678;
  while (piVar2 = __errno_location(), *piVar2 == 4) {
LAB_0001369c:
    pcVar4 = (char *)recv(__fd,&local_d4,0xc4,0x40);
    if (pcVar4 != (char *)0xffffffff) {
      if (pcVar4 == (char *)0xc4) {
        if (local_d4 == 1) {
          pcVar4 = acStack_d0;
          local_91 = 0;
          local_11 = 0;
          sVar5 = strlen(pcVar4);
          iVar1 = FUN_000132e4(pcVar4,sVar5);
          if (iVar1 == 0) {
            pcVar3 = "<3>init: sys_prop: illegal property name. Got: \"%s\"\n";
LAB_00013690:
            FUN_00017cdc(3,pcVar3,pcVar4);
          }
          else {
            iVar1 = memcmp(pcVar4,&DAT_00019527,4);
            if (iVar1 == 0) {
              close(__fd);
              FUN_0001303c(auStack_cc,auStack_90);
              return;
            }
            FUN_00013330(pcVar4,auStack_90);
          }
        }
        goto LAB_0001367e;
      }
      break;
    }
  }
  piVar2 = __errno_location();
  pcVar6 = "<3>init: sys_prop: mis-match msg size received: %d expected: %zu errno: %d\n";
  pcVar3 = (char *)*piVar2;
  iVar1 = 0xc4;
LAB_00013678:
  FUN_00017cdc(3,pcVar6,pcVar4,iVar1,pcVar3);
LAB_0001367e:
  close(__fd);
  return;
}

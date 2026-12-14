// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001348e、select、__errno_location、FUN_00013204、memcmp，使用字符串 "hostapd did not reply to PING command - exiti…"，并访问全局量 DAT_0002a198，根据条件分支处理。
// 名称：FUN_00012f6c
// 地址：0x12f6c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00012f6c(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  __fd_mask *p_Var3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint local_1b4;
  timeval local_1b0;
  __fd_mask a_Stack_1a8 [32];
  undefined1 auStack_128 [260];

  uVar1 = FUN_0001348e();
  uVar6 = uVar1;
  if ((int)uVar1 < 0) {
    uVar6 = uVar1 + 0x1f;
  }
  uVar4 = uVar1 & 0x1f;
  if (-1 < (int)-uVar1) {
    uVar4 = -(-uVar1 & 0x1f);
  }
  iVar7 = (int)uVar6 >> 5;
  uVar6 = 1 << (uVar4 & 0xff);
  while( true ) {
    if (DAT_0002a198 != 0) {
      return;
    }
    iVar5 = 0;
    p_Var3 = a_Stack_1a8;
    do {
      iVar5 = iVar5 + 1;
      *p_Var3 = 0;
      p_Var3 = p_Var3 + 1;
    } while (iVar5 != 0x20);
    a_Stack_1a8[iVar7] = a_Stack_1a8[iVar7] | uVar6;
    local_1b0.tv_sec = DAT_0002a168;
    local_1b0.tv_usec = DAT_0002a198;
    iVar5 = select(uVar1 + 1,(fd_set *)a_Stack_1a8,(fd_set *)0x0,(fd_set *)0x0,&local_1b0);
    if ((iVar5 < 0) && (piVar2 = __errno_location(), *piVar2 != 4)) break;
    if ((uVar6 & a_Stack_1a8[iVar7]) == 0) {
      local_1b4 = 0xff;
      iVar5 = FUN_00013204(param_1,&DAT_0001675e,4,auStack_128,&local_1b4,0x12411);
      if (((iVar5 < 0) || (local_1b4 < 4)) ||
         (iVar5 = memcmp(auStack_128,&DAT_000176d9,4), iVar5 != 0)) {
        puts("hostapd did not reply to PING command - exiting");
        return;
      }
    }
    else if (DAT_0002a194 != 0) {
      FUN_000128c0(param_1,0,1);
    }
  }
  perror("select");
  return;
}

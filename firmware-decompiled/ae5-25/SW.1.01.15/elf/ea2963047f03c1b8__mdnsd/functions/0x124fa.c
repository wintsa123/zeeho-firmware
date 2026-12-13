// 功能：功能未能确认；可见对 close、__assert_fail 的调用。
// 名称：FUN_000124fa
// 地址：0x124fa
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000124fa(undefined4 *param_1)

{
  char *__assertion;
  int iVar1;
  undefined4 uVar2;
  uint __line;

  if (param_1 == (undefined4 *)0x0) {
    __line = 0x244;
    __assertion = "intf != NULL";
  }
  else {
    if ((void *)param_1[0x580] != (void *)0x0) {
      free((void *)param_1[0x580]);
    }
    if ((param_1[0x583] == -1) || (iVar1 = close(param_1[0x583]), iVar1 == 0)) {
      if ((param_1[0x584] == -1) || (iVar1 = close(param_1[0x584]), iVar1 == 0)) {
        uVar2 = FUN_000124f4();
        param_1[0x57f] = uVar2;
        *param_1 = DAT_0007ab74;
        DAT_0007ab74 = param_1;
        return;
      }
      __line = 0x248;
      __assertion = "close(intf->multicastSocket6) == 0";
    }
    else {
      __line = 0x246;
      __assertion = "close(intf->multicastSocket4) == 0";
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"mDNSPosix.c",__line,"FreePosixNetworkInterface");
}

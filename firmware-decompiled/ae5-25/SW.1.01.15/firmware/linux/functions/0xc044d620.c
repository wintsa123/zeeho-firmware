// 功能：功能未能确认；可见对 get_clock_desc、up_read 的调用。
// 名称：pc_clock_adjtime
// 地址：0xc044d620
// 组件：Linux
// 反编译器：Ghidra 12.2

int pc_clock_adjtime(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iStack_18;
  int iStack_14;

  iVar1 = get_clock_desc(param_1,&iStack_18);
  if (iVar1 == 0) {
    if (*(int *)(iStack_18 + 0x20) << 0x1e < 0) {
      iVar1 = -0x5f;
      if (*(code **)(iStack_14 + 4) != (code *)0x0) {
        iVar1 = (**(code **)(iStack_14 + 4))(iStack_14,param_2);
      }
    }
    else {
      iVar1 = -0xd;
    }
    up_read(iStack_14 + 0x80);
    fput(iStack_18);
  }
  return iVar1;
}

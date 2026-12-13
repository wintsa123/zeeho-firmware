// 功能：功能未能确认；可见对 halbtcoutsrc_GetBtReg_with_status 的调用。
// 名称：halbtcoutsrc_GetBtReg
// 地址：0xa8520
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halbtcoutsrc_GetBtReg(void)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = halbtcoutsrc_GetBtReg_with_status();
  if (iVar1 != 1) {
    local_c = 0xffffffff;
  }
  return local_c;
}

// 功能：功能未能确认；函数体调用了 FUN_0004a0bc、FUN_0004971e。
// 名称：FUN_0004d674
// 地址：0x4d674
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d674(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_14 = 0;
  local_18 = 0xffffffff;
  uStack_10 = 0;
  uStack_c = 0;
  iVar1 = FUN_0004a0bc(param_1,0,5);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_0004971e(*param_1,iVar1,&LAB_000471a6_1,&local_18,0,0), iVar1 != 0)) {
    return 0xffffffff;
  }
  return local_18;
}

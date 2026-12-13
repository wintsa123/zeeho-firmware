// 功能：功能未能确认；函数体调用了 FUN_418d73f4、FUN_41876a52。
// 名称：FUN_418d7406
// 地址：0x418d7406
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d7406(undefined4 *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_418d73f4(param_2);
  if (iVar1 == 0) {
    FUN_41876a52(param_1,param_2 + 0x10);
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  return param_1;
}

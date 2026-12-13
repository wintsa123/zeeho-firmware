// 功能：功能未能确认；可见调用方 QDirModel::parent。
// 名称：FUN_419482be
// 地址：0x419482be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419482be(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    FUN_4194828e(param_1,*param_1);
  }
  return param_1;
}

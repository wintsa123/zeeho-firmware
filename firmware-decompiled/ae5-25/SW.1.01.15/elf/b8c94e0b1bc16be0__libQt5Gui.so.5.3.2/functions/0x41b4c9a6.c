// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：FUN_41b4c9a6
// 地址：0x41b4c9a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4c9a6(undefined4 *param_1,int param_2,char *param_3)

{
  undefined4 uVar1;

  uVar1 = QString::fromLatin1_helper(param_3,param_2);
  *param_1 = uVar1;
  return param_1;
}

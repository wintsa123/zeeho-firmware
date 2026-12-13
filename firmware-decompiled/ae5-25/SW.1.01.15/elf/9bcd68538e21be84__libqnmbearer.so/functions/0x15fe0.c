// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：FUN_00015fe0
// 地址：0x15fe0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015fe0(undefined4 *param_1,int param_2,char *param_3)

{
  undefined4 uVar1;

  uVar1 = QString::fromLatin1_helper(param_3,param_2);
  *param_1 = uVar1;
  return param_1;
}

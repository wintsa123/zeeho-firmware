// 功能：功能未能确认；可见对 qstrcmp 的调用。
// 名称：FUN_41514750
// 地址：0x41514750
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41514750(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;

  uVar1 = qstrcmp((QByteArray *)*param_1,(QByteArray *)*param_2);
  return uVar1 >> 0x1f;
}

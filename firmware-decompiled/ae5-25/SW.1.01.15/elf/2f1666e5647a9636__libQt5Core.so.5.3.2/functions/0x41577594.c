// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：FUN_41577594
// 地址：0x41577594
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41577594(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = QString::fromLatin1_helper("/",1);
  *param_1 = uVar1;
  return param_1;
}

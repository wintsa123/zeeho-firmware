// 功能：QDir：设置 Current。
// 名称：setCurrent
// 地址：0x41550e34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::setCurrent(QString const&) */

undefined4 QDir::setCurrent(QString *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_20 [20];

  FUN_41573570(auStack_20,param_1);
  uVar1 = FUN_41577680(auStack_20);
  FUN_4154ead6(auStack_20);
  return uVar1;
}

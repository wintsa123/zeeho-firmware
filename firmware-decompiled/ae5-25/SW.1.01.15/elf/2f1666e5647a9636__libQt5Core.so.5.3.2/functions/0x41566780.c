// 功能：功能未能确认；可见返回表达式 bVar1 ^ 1。
// 名称：FUN_41566780
// 地址：0x41566780
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41566780(QString *param_1,QString *param_2)

{
  byte bVar1;

  bVar1 = operator==(param_1,param_2);
  return bVar1 ^ 1;
}

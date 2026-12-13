// 功能：功能未能确认；函数体调用了 FUN_414d5462。
// 名称：stringDataFromQStringHelper
// 地址：0x4159131a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::stringDataFromQStringHelper(QString const&) */

void __thiscall QJsonValue::stringDataFromQStringHelper(QJsonValue *this,QString *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)this = uVar1;
  FUN_414d5462(uVar1);
  return;
}

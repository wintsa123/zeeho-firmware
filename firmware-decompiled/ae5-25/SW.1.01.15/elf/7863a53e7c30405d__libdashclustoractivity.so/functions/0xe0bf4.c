// 功能：功能未能确认；可见返回表达式 bVar1 ^ 1。
// 名称：operator!=
// 地址：0xe0bf4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QString const&, QString const&) */

byte operator!=(QString *param_1,QString *param_2)

{
  byte bVar1;

  bVar1 = operator==(param_1,param_2);
  return bVar1 ^ 1;
}

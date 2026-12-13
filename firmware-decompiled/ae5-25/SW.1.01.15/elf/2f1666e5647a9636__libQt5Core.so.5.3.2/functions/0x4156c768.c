// 功能：QSettings：设置 UserIniPath。
// 名称：setUserIniPath
// 地址：0x4156c768
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::setUserIniPath(QString const&) */

void QSettings::setUserIniPath(QString *param_1)

{
  setPath((QSettings *)0x1,0,param_1);
  setPath((QSettings *)0x0,0,param_1);
  return;
}

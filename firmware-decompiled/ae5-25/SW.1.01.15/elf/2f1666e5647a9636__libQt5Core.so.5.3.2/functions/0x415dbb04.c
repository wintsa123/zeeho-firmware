// 功能：功能未能确认；可见对 QSocketNotifier::activated、QSocketNotifier::setEnabled 的调用。
// 名称：FUN_415dbb04
// 地址：0x415dbb04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415dbb04(QSocketNotifier *param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    if (param_3 == 0) {
      QSocketNotifier::activated(param_1,*(undefined4 *)param_4[1],0);
      return;
    }
    if (param_3 == 1) {
      QSocketNotifier::setEnabled(param_1,*(bool *)param_4[1]);
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == QSocketNotifier::activated)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSocketNotifier::activated、QSocketNotifier::setEnabled，根据条件分支处理，读写参数对象字段。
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

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419949f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41994a3e
// 地址：0x41994a3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41994a3e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    FUN_419949f4(param_1,param_3);
    return;
  }
  if (((param_2 == 10) && (*(code **)param_4[1] == QProgressBar::valueChanged)) &&
     (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

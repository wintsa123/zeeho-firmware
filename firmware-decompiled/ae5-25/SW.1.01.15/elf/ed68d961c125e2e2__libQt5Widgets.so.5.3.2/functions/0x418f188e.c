// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractSlider::setRepeatAction、QAbstractSlider::triggerAction，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418f188e
// 地址：0x418f188e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f188e(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  if (param_2 < 9) {
    switch(param_2) {
    case 1:
    case 2:
      break;
    default:
      return;
    case 4:
      param_2 = 3;
      break;
    case 8:
      param_2 = 4;
    }
  }
  else if (param_2 == 0x10) {
    param_2 = 5;
  }
  else {
    if (param_2 != 0x20) {
      return;
    }
    param_2 = 6;
  }
  QAbstractSlider::setRepeatAction(*(QAbstractSlider **)(param_1 + 4),param_2,param_3,0x32);
  QAbstractSlider::triggerAction(*(QAbstractSlider **)(param_1 + 4),param_2,extraout_r2,param_4);
  return;
}

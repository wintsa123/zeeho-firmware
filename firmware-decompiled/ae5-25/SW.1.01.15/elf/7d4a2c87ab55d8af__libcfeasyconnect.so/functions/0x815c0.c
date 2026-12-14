// 功能：ecAboutView 信号派发/索引映射：按信号索引调用返回/弹窗点击/显示弹窗/计时槽，参数10时映射 returnSignal 为0。
// 名称：FUN_000815c0
// 地址：0x815c0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_000815c0(ecAboutView *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 == 0) {
    local_14 = (RefCount *)param_2;
    uStack_10 = param_3;
    switch(param_3) {
    case 0:
      ecAboutView::returnSignal(param_1);
      break;
    case 1:
      ecAboutView::dialogClicked(param_1,*(bool *)param_4[1]);
      break;
    case 2:
      local_14 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_14);
      ecAboutView::showDialog(param_1,(QString *)&local_14);
      QString::~QString((QString *)&local_14);
      break;
    case 3:
      ecAboutView::dialogTimeSlot();
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == ecAboutView::returnSignal)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}

// 功能：功能未能确认；可见对 SetupNcmTest::reutrnBtnClicked、SetupNcmTest::clickedSpeedOff 的调用。
// 名称：FUN_000a6b68
// 地址：0xa6b68
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6b68(SetupNcmTest *param_1,int param_2,undefined4 param_3,int param_4)

{
  RefCount *local_14;
  undefined4 uStack_10;

  if (param_2 != 0) {
    return;
  }
  local_14 = (RefCount *)param_2;
  uStack_10 = param_3;
  switch(param_3) {
  case 0:
    SetupNcmTest::reutrnBtnClicked();
    break;
  case 1:
    SetupNcmTest::clickedSpeedOff();
    break;
  case 2:
    SetupNcmTest::clickedNcmOn();
    break;
  case 3:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SetupNcmTest::clickedClient(param_1,(QString *)&local_14);
    goto LAB_000a6bba;
  case 4:
    local_14 = (RefCount *)**(undefined4 **)(param_4 + 4);
    QtPrivate::RefCount::ref(local_14);
    SetupNcmTest::clickedServer(param_1,(QString *)&local_14);
LAB_000a6bba:
    QString::~QString((QString *)&local_14);
  }
  return;
}

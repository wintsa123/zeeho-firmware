// 功能：PkwhDataInfo::ReInit：经 MCUCOMModule::mcucom_get_TripInfo_total 取总里程并钳制写入 this+0xd4（负数→0、≥1000→999），里程状态 this+0xb8 按 total<1 置 2 否则 1；再取 mcucom_get_TripInfo_1 写入 this+0xac，状态 this+0x90 按值<1 置 2 否则 1；最后刷新界面。
// 名称：ReInit
// 地址：0x1308ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::ReInit(QSharedPointer<OperatorWidget>) */

void PkwhDataInfo::ReInit(int param_1)

{
  undefined4 uVar1;
  int local_30;
  int local_18;

  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_TripInfo_total();
  *(int *)(param_1 + 0xd4) = local_30;
  if (local_30 < 1000) {
    if (local_30 < 0) {
      *(undefined4 *)(param_1 + 0xd4) = 0;
    }
    else if (local_30 != 0) goto LAB_001308d2;
    uVar1 = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0xd4) = 999;
LAB_001308d2:
    uVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_TripInfo_1();
  *(int *)(param_1 + 0xac) = local_18;
  if (local_18 < 1) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  QWidget::update();
  return;
}

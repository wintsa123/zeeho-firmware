// 功能：由 DashTheme01::qt_metacall（0x17cea0）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0017ccf0
// 地址：0x17ccf0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017ccf0(DashTheme01 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *local_28 [7];

  if (param_2 == 0) {
    switch(param_3) {
    // 分发信号 sig_clicked_enter。
    case 0:
      DashTheme01::sig_clicked_enter(param_1,*(int *)param_4[1]);
      break;
    // 分发信号 sig_clicked_back。
    case 1:
      DashTheme01::sig_clicked_back(param_1);
      break;
    // 分发信号 sig_GetQRCodeUrl。
    case 2:
      DashTheme01::sig_GetQRCodeUrl(param_1);
      break;
    // 分发信号 sig_ask_mcu_firstBind_state。
    case 3:
      DashTheme01::sig_ask_mcu_firstBind_state((ushort)param_1);
      break;
    // 调用槽 slot_MoudleConnect。
    case 4:
      local_28[0] = *(int **)param_4[1];
      if (1 < *local_28[0] + 1U) {
        do {
          ExclusiveAccess(local_28[0]);
          bVar1 = (bool)hasExclusiveAccess(local_28[0]);
        } while (!bVar1);
        *local_28[0] = *local_28[0] + 1;
      }
      DashTheme01::slot_MoudleConnect(param_1,local_28,*(undefined4 *)param_4[2]);
      QString::~QString((QString *)local_28);
      break;
    // 调用槽 slot_InitQRCodeUrl。
    case 5:
      DashTheme01::slot_InitQRCodeUrl(param_1);
      break;
    // 从参数表取值并调用 updateDashViewInsEleConsumption。
    case 6:
      DashTheme01::updateDashViewInsEleConsumption(param_1,*(int *)param_4[1]);
      break;
    // 调用槽 slot_getKm_Mile。
    case 7:
      DashTheme01::slot_getKm_Mile(param_1,*(int *)param_4[1]);
      break;
    // 调用槽 slot_getC_F。
    case 8:
      DashTheme01::slot_getC_F((int)param_1);
      break;
    // 调用槽 slot_SetQRCodeUrl。
    case 9:
      std::__cxx11::string::string((string *)local_28,(string *)param_4[1]);
      DashTheme01::slot_SetQRCodeUrl(param_1,local_28);
      std::__cxx11::string::_M_dispose();
      break;
    // 调用槽 slot_SetECActivieState。
    case 10:
      DashTheme01::slot_SetECActivieState(param_1,*(int *)param_4[1]);
      break;
    // 调用槽 slot_contactTimerFunc。
    case 0xb:
      DashTheme01::slot_contactTimerFunc(param_1);
      break;
    // 调用槽 slot_startPhoneAppOta。
    case 0xc:
      DashTheme01::slot_startPhoneAppOta(param_1,*(int *)param_4[1]);
      break;
    // 调用槽 slots_clickUp。
    case 0xd:
      DashTheme01::slots_clickUp();
      break;
    // 调用槽 slots_clickDown。
    case 0xe:
      DashTheme01::slots_clickDown();
      break;
    // 调用槽 slots_clickBack。
    case 0xf:
      DashTheme01::slots_clickBack(param_1);
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == DashTheme01::sig_clicked_enter) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == DashTheme01::sig_clicked_back) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == DashTheme01::sig_GetQRCodeUrl) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == DashTheme01::sig_ask_mcu_firstBind_state) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
  }
  return;
}

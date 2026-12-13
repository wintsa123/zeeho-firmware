// 功能：功能未能确认；可见对 OtaRegistrationGuidance::please_Registration_Device、OtaRegistrationGuidance::show_menu 的调用。
// 名称：FUN_00081e0c
// 地址：0x81e0c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00081e0c(OtaRegistrationGuidance *param_1,int param_2,undefined4 param_3,
                 undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  string asStack_28 [24];

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      OtaRegistrationGuidance::please_Registration_Device(param_1);
      break;
    case 1:
      OtaRegistrationGuidance::show_menu(param_1);
      break;
    case 2:
      OtaRegistrationGuidance::popup_VIN(param_1,*(int *)param_4[1]);
      break;
    case 3:
      OtaRegistrationGuidance::keyUp();
      break;
    case 4:
      OtaRegistrationGuidance::keyDo();
      break;
    case 5:
      OtaRegistrationGuidance::keyEn();
      break;
    case 6:
      OtaRegistrationGuidance::keyRe();
      break;
    case 7:
      uVar1 = *(undefined1 *)param_4[1];
      std::__cxx11::string::string(asStack_28,(string *)param_4[2]);
      OtaRegistrationGuidance::judged_Registration_VIN(param_1,uVar1,asStack_28);
      std::__cxx11::string::_M_dispose();
      break;
    case 8:
      OtaRegistrationGuidance::Registration_Successful();
      break;
    case 9:
      OtaRegistrationGuidance::Registration_Failed();
      break;
    case 10:
      OtaRegistrationGuidance::timer_show_VIN();
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == OtaRegistrationGuidance::please_Registration_Device) && (puVar3[1] == 0)
       ) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == OtaRegistrationGuidance::show_menu) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == OtaRegistrationGuidance::popup_VIN) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
  }
  return;
}

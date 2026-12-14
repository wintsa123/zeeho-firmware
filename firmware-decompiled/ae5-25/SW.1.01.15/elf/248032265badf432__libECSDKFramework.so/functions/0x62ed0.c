// 功能：ECSDKHelper::transferBtnCode，把内部按钮码校验后映射为对外按钮码。
// 名称：transferBtnCode
// 地址：0x62ed0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKHelper::transferBtnCode(ECSDKFrameWork::ECBtnCode) */

undefined4 ECSDKHelper::transferBtnCode(undefined4 param_1)

{
  switch(param_1) {
  case 0x1010:
    return 0x1010;
  default:
    return 0x1303;
  case 0x1020:
    return 0x1020;
  case 0x1030:
    return 0x1030;
  case 0x1040:
    return 0x1040;
  case 0x1041:
    return 0x1041;
  case 0x1042:
    return 0x1042;
  case 0x1043:
    return 0x1043;
  case 0x1044:
    return 0x1044;
  case 0x1047:
    return 0x1047;
  case 0x1050:
    return 0x1050;
  case 0x1051:
    return 0x1051;
  case 0x1060:
    return 0x1060;
  case 0x1061:
    return 0x1061;
  case 0x1062:
    return 0x1062;
  case 0x1063:
    return 0x1063;
  case 0x1070:
    return 0x1070;
  case 0x1080:
    return 0x1080;
  case 0x1090:
    return 0x1090;
  case 0x10a0:
    return 0x10a0;
  case 0x10a1:
    return 0x10a1;
  case 0x10a2:
    return 0x10a2;
  }
}

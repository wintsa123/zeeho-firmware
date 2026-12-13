// 功能：功能未能确认；根据 param_5 分派处理分支。
// 名称：FUN_00049aec
// 地址：0x49aec
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

bool FUN_00049aec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;

  switch(param_5) {
  case 1:
  case 7:
    goto switchD_00049afc_caseD_1;
  case 2:
  case 5:
    FUN_0004e6e4(param_2,param_4);
    return extraout_r1_01 == 0;
  default:
    return true;
  case 4:
  case 6:
    FUN_0004e6e4(param_2,param_4);
    if (extraout_r1 != 0) {
      return false;
    }
switchD_00049afc_caseD_1:
    FUN_0004e6e4(param_1,param_3);
    return extraout_r1_00 == 0;
  }
}

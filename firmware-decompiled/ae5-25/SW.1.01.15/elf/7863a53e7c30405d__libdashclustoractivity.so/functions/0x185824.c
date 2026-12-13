// 功能：功能未能确认；可见对 SystemUpgrade::signal_ReturnDashBoard、SystemUpgrade::slot_Show 的调用。
// 名称：FUN_00185824
// 地址：0x185824
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00185824(SystemUpgrade *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  string asStack_28 [28];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    if (*(code **)param_4[1] != SystemUpgrade::signal_ReturnDashBoard) {
      return;
    }
    if (((undefined4 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    SystemUpgrade::signal_ReturnDashBoard(param_1);
    break;
  case 1:
    SystemUpgrade::slot_Show();
    break;
  case 2:
    std::__cxx11::string::string(asStack_28,(string *)param_4[1]);
    SystemUpgrade::slot_ShowUpdateInfo(param_1,asStack_28);
    goto LAB_00185874;
  case 3:
    std::__cxx11::string::string(asStack_28,(string *)param_4[1]);
    SystemUpgrade::slot_Version(param_1,asStack_28);
LAB_00185874:
    std::__cxx11::string::_M_dispose();
  }
  return;
}

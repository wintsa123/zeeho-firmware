// 功能：Qt 信号槽分发器（QrInfo）：转发 getGetQRCodeUrlSig/ecGetQRCodeUrl/sendGetQRCodeUrlSig/getWifiName 等信号。
// 名称：FUN_41ead9d0
// 地址：0x41ead9d0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ead9d0(QrInfo *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  string asStack_28 [28];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    if (*(code **)param_4[1] != QrInfo::getGetQRCodeUrlSig) {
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
    QrInfo::getGetQRCodeUrlSig(param_1);
    break;
  case 1:
    std::__cxx11::string::string(asStack_28,(string *)param_4[1]);
    QrInfo::ecGetQRCodeUrl(param_1,asStack_28);
    goto LAB_41eada20;
  case 2:
    QrInfo::sendGetQRCodeUrlSig(param_1);
    break;
  case 3:
    std::__cxx11::string::string(asStack_28,(string *)param_4[1]);
    QrInfo::getWifiName(param_1,asStack_28);
LAB_41eada20:
    std::__cxx11::string::_M_dispose();
  }
  return;
}

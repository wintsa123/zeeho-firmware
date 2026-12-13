// 功能：ToolKitListener：处理 GenerateQRCodeUrl 事件。
// 名称：onGenerateQRCodeUrl
// 地址：0x280ec
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ToolKitListener::onGenerateQRCodeUrl(std::__cxx11::string const&, unsigned char const*, unsigned
   int) */

void ToolKitListener::onGenerateQRCodeUrl(string *param_1,uchar *param_2,uint param_3)

{
  int *piVar1;
  code *pcVar2;
  string asStack_28 [24];

  piVar1 = *(int **)(param_1 + 8);
  pcVar2 = *(code **)(*piVar1 + 0x74);
  std::__cxx11::string::string(asStack_28,(string *)param_2);
  (*pcVar2)(piVar1,asStack_28);
  std::__cxx11::string::_M_dispose();
  return;
}

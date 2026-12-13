// 功能：功能未能确认；可见函数指针操作。
// 名称：getStreamTypeList
// 地址：0x426d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getStreamTypeList(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

void AudioControl::getStreamTypeList(vector *param_1)

{
  (*(code *)&LAB_0002ead0)(*(undefined4 *)(param_1 + 8));
  return;
}

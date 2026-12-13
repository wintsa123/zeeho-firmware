// 功能：通过过程链接表转发对 std::string::resize 的调用。
// 名称：resize
// 地址：0xe8ac4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::string::resize(uint param_1,char param_2)

{
  resize(param_1,param_2);
  return;
}

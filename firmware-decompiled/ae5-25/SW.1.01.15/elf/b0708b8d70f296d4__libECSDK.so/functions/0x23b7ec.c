// 功能：string：调整元素数量。
// 名称：resize
// 地址：0x23b7ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::resize(unsigned int) */

void __thiscall std::__cxx11::string::resize(string *this,uint param_1)

{
  resize((uint)this,(char)param_1);
  return;
}

// 功能：构造 __cow_string 对象。
// 名称：__cow_string
// 地址：0x289df4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cow_string::__cow_string(std::__cow_string&&) */

void __thiscall std::__cow_string::__cow_string(__cow_string *this,__cow_string *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0x375b94;
  return;
}

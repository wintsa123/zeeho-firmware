// 功能：返回表达式 *(int *)(*(int *)this + -0xc) + *(int *)this 的值。
// 名称：_M_iend
// 地址：0x28785c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::_M_iend() const */

int __thiscall std::string::_M_iend(string *this)

{
  return *(int *)(*(int *)this + -0xc) + *(int *)this;
}

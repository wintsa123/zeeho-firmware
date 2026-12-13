// 功能：wstring：比较两个值并返回比较结果。
// 名称：_S_compare
// 地址：0x41ccdcbc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_S_compare(unsigned int, unsigned int) */

int std::wstring::_S_compare(uint param_1,uint param_2)

{
  return param_1 - param_2;
}

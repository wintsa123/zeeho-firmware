// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x29ccf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::insert(unsigned int, std::wstring const&) */

void std::wstring::insert(uint param_1,wstring *param_2)

{
  int *in_r2;

  (*(code *)&LAB_000e8d60)(param_1,param_2,*in_r2,*(undefined4 *)(*in_r2 + -0xc));
  return;
}

// 功能：wstring：查找 last_not_of。
// 名称：find_last_not_of
// 地址：0x29bfe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::find_last_not_of(std::wstring const&, unsigned int) const */

void std::wstring::find_last_not_of(wstring *param_1,uint param_2)

{
  undefined4 in_r2;

  (*(code *)&LAB_000e589c)(param_1,*(int *)param_2,in_r2,*(undefined4 *)(*(int *)param_2 + -0xc));
  return;
}

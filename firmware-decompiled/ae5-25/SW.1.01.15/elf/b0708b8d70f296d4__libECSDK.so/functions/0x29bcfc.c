// 功能：wstring：查找指定内容。
// 名称：find
// 地址：0x29bcfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::find(std::wstring const&, unsigned int) const */

void std::wstring::find(wstring *param_1,uint param_2)

{
  undefined4 in_r2;

  (*(code *)&LAB_000e5dd8)(param_1,*(int *)param_2,in_r2,*(undefined4 *)(*(int *)param_2 + -0xc));
  return;
}

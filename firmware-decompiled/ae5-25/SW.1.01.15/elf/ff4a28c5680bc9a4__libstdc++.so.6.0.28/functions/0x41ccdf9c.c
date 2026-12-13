// 功能：功能未能确认；可见函数指针操作。
// 名称：rfind
// 地址：0x41ccdf9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::rfind(std::wstring const&, unsigned int) const */

void std::wstring::rfind(wstring *param_1,uint param_2)

{
  undefined4 in_r2;

  (*(code *)&LAB_41c98a14)(param_1,*(int *)param_2,in_r2,*(undefined4 *)(*(int *)param_2 + -0xc));
  return;
}

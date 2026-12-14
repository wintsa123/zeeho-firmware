// 功能：实现 rfind：处理相关业务逻辑；调用 std::wstring::rfind，操作全局量 LAB_41c98a14，读写参数对象字段，返回处理结果。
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

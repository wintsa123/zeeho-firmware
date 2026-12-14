// 功能：实现 transform：转换、编码或序列化数据；读写参数对象字段，返回处理结果，反编译提示：通过 *param_2 + LCHAR 处的函数指针间接调用。
// 名称：transform
// 地址：0x41ce2d88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::transform(wchar_t const*, wchar_t const*) const */

wchar_t * std::__cxx11::collate<wchar_t>::transform(wchar_t *param_1,wchar_t *param_2)

{
  (**(code **)(*param_2 + L'\f'))();
  return param_1;
}

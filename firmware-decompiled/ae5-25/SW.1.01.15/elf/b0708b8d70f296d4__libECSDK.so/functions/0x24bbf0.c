// 功能：实现 hash：处理相关业务逻辑；读写参数对象字段，使用常量 0x0024bbf4，返回处理结果，反编译提示：通过 *param_1 + LCHAR 处的函数指针间接调用。
// 名称：hash
// 地址：0x24bbf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::hash(wchar_t const*, wchar_t const*) const */

void std::__cxx11::collate<wchar_t>::hash(wchar_t *param_1,wchar_t *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0024bbf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + L'\x10'))();
  return;
}

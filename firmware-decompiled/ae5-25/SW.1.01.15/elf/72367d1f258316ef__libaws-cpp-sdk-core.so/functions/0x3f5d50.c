// 功能：功能未能确认；可见对 compare、_s_compare 的调用。
// 名称：compare
// 地址：0x3f5d50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::basic_string_view<char, std::char_traits<char>
   >::compare(Aws::Crt::basic_string_view<char, std::char_traits<char> > const&) const */

int __thiscall
Aws::Crt::basic_string_view<char,std::char_traits<char>>::compare
          (basic_string_view<char,std::char_traits<char>> *this,basic_string_view *param_1)

{
  uint *puVar1;
  int local_c;

  puVar1 = std::min<unsigned_int>((uint *)this,(uint *)param_1);
  local_c = std::char_traits<char>::compare(*(char **)(this + 4),*(char **)(param_1 + 4),*puVar1);
  if (local_c == 0) {
    local_c = _s_compare(*(uint *)this,*(uint *)param_1);
  }
  return local_c;
}

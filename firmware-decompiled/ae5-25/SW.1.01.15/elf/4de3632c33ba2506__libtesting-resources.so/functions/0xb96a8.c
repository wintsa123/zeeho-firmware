// 功能：char_traits：取得内容长度。
// 名称：length
// 地址：0xb96a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char16_t>::length(char16_t const*) */

int std::char_traits<char16_t>::length(wchar16 *param_1)

{
  char cVar1;
  wchar16 local_e;
  int local_c;

  local_c = 0;
  while( true ) {
    local_e = L'\0';
    cVar1 = eq(param_1 + local_c,&local_e);
    if (cVar1 == '\x01') break;
    local_c = local_c + 1;
  }
  return local_c;
}

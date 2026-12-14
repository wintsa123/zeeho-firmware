// 功能：实现 _M_cache_locale：处理相关业务逻辑；调用 std::ios::_M_cache_locale、has_facet<std::ctype<char>>、use_facet<std::ctype<char>>、std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>、std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>…
// 名称：_M_cache_locale
// 地址：0x41ceab08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::_M_cache_locale(std::locale const&) */

void __thiscall std::ios::_M_cache_locale(ios *this,locale *param_1)

{
  bool bVar1;
  ctype *pcVar2;
  num_put *pnVar3;
  num_get *pnVar4;

  bVar1 = has_facet<std::ctype<char>>(param_1);
  if (bVar1) {
    pcVar2 = use_facet<std::ctype<char>>(param_1);
    *(ctype **)(this + 0x7c) = pcVar2;
    bVar1 = has_facet<std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                      (param_1);
  }
  else {
    *(undefined4 *)(this + 0x7c) = 0;
    bVar1 = has_facet<std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                      (param_1);
  }
  if (bVar1 == false) {
    *(undefined4 *)(this + 0x80) = 0;
    bVar1 = has_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
                      (param_1);
  }
  else {
    pnVar3 = use_facet<std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                       (param_1);
    *(num_put **)(this + 0x80) = pnVar3;
    bVar1 = has_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
                      (param_1);
  }
  if (bVar1 == false) {
    *(undefined4 *)(this + 0x84) = 0;
    return;
  }
  pnVar4 = use_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
                     (param_1);
  *(num_get **)(this + 0x84) = pnVar4;
  return;
}

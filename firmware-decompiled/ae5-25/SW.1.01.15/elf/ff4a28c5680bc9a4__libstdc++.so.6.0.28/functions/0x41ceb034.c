// 功能：实现 _M_cache_locale：处理相关业务逻辑；调用 std::wios::_M_cache_locale、has_facet<std::ctype<wchar_t>>、use_facet<std::ctype<wchar_t>>、std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>、std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>，根据条件分支处理，读写参数…
// 名称：_M_cache_locale
// 地址：0x41ceb034
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::_M_cache_locale(std::locale const&) */

void __thiscall std::wios::_M_cache_locale(wios *this,locale *param_1)

{
  bool bVar1;
  ctype *pcVar2;
  num_put *pnVar3;
  num_get *pnVar4;

  bVar1 = has_facet<std::ctype<wchar_t>>(param_1);
  if (bVar1) {
    pcVar2 = use_facet<std::ctype<wchar_t>>(param_1);
    *(ctype **)(this + 0x80) = pcVar2;
    bVar1 = has_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                      (param_1);
  }
  else {
    *(undefined4 *)(this + 0x80) = 0;
    bVar1 = has_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                      (param_1);
  }
  if (bVar1 == false) {
    *(undefined4 *)(this + 0x84) = 0;
    bVar1 = has_facet<std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                      (param_1);
  }
  else {
    pnVar3 = use_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                       (param_1);
    *(num_put **)(this + 0x84) = pnVar3;
    bVar1 = has_facet<std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                      (param_1);
  }
  if (bVar1 == false) {
    *(undefined4 *)(this + 0x88) = 0;
    return;
  }
  pnVar4 = use_facet<std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                     (param_1);
  *(num_get **)(this + 0x88) = pnVar4;
  return;
}

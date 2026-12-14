// 功能：实现 do_length：检查条件或比较数据并返回判断结果；调用 FUN_41cb6fc0，返回处理结果。
// 名称：do_length
// 地址：0x41cb708c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<wchar_t>::do_length(__mbstate_t&, char const*, char const*,
   unsigned int) const */

int __thiscall
std::__codecvt_utf8_utf16_base<wchar_t>::do_length
          (__codecvt_utf8_utf16_base<wchar_t> *this,__mbstate_t *param_1,char *param_2,char *param_3
          ,uint param_4)

{
  int iVar1;

  iVar1 = FUN_41cb6fc0(param_2,param_3,param_4,*(undefined4 *)(this + 0xc),
                       *(undefined4 *)(this + 0x10));
  return iVar1 - (int)param_2;
}

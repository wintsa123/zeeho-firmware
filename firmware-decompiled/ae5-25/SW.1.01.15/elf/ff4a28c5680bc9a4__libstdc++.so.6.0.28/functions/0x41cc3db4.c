// 功能：实现 do_widen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_widen
// 地址：0x41cc3db4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_widen(char const*, char const*, wchar_t*) const */

char * __thiscall
std::ctype<wchar_t>::do_widen(ctype<wchar_t> *this,char *param_1,char *param_2,wchar_t *param_3)

{
  byte *pbVar1;

  if (param_1 < param_2) {
    pbVar1 = (byte *)(param_1 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      *param_3 = *(wchar_t *)(this + (*pbVar1 + 0x24) * 4);
      param_3 = param_3 + 1;
    } while (pbVar1 != (byte *)(param_2 + -1));
  }
  return param_2;
}

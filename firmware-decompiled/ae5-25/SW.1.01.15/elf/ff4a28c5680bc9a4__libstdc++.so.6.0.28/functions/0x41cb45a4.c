// 功能：实现 _M_put：设置、写入或发送数据；调用 __wcsftime_l，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_put
// 地址：0x41cb45a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<wchar_t>::_M_put(wchar_t*, unsigned int, wchar_t const*, tm const*) const */

void __thiscall
std::__timepunct<wchar_t>::_M_put
          (__timepunct<wchar_t> *this,wchar_t *param_1,uint param_2,wchar_t *param_3,tm *param_4)

{
  int iVar1;

  iVar1 = __wcsftime_l(param_1,param_2,param_3,param_4,*(undefined4 *)(this + 0xc));
  if (iVar1 == 0) {
    *param_1 = L'\0';
  }
  return;
}

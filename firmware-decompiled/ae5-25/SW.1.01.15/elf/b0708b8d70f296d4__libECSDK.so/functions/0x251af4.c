// 功能：实现 do_scan_not：解析输入并执行相应处理流程；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：do_scan_not
// 地址：0x251af4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_scan_not(unsigned short, wchar_t const*, wchar_t const*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_scan_not
          (ctype<wchar_t> *this,ushort param_1,wchar_t *param_2,wchar_t *param_3)

{
  int iVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;

  if (param_2 < param_3) {
    pwVar2 = param_2;
    pwVar3 = param_3;
    do {
      param_2 = pwVar2 + 1;
      iVar1 = (**(code **)(*(int *)this + 8))
                        (this,param_1,*pwVar2,*(code **)(*(int *)this + 8),pwVar3);
      if (iVar1 == 0) {
        return pwVar2;
      }
      pwVar2 = param_2;
    } while (param_2 < param_3);
  }
  return param_2;
}

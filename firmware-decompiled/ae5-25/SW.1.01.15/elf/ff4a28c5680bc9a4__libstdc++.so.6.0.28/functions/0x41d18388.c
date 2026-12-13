// 功能：功能未能确认；可见对 __throw_length_error 的调用。
// 名称：_M_create
// 地址：0x41d18388
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_create(unsigned int&, unsigned int) */

void __thiscall std::__cxx11::wstring::_M_create(wstring *this,uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = *param_1;
  if (0xfffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_create");
  }
  if ((param_2 < uVar1) && (uVar3 = param_2 << 1, uVar1 < param_2 << 1)) {
    if (0xfffffff < uVar3) {
      iVar2 = 0x10000000;
      *param_1 = 0xfffffff;
      goto LAB_41c9924c;
    }
    *param_1 = uVar3;
    uVar1 = uVar3;
  }
  iVar2 = uVar1 + 1;
LAB_41c9924c:
  operator_new(iVar2 << 2);
  return;
}

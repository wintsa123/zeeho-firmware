// 功能：功能未能确认；可见对 __throw_length_error、__throw_bad_alloc 的调用。
// 名称：_M_create
// 地址：0x28c520
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_create(unsigned int&, unsigned int) */

void __thiscall std::__cxx11::wstring::_M_create(wstring *this,uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  if (0x1fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_create");
  }
  if ((param_2 < uVar1) && (uVar2 = param_2 << 1, uVar1 < uVar2)) {
    if (0x1fffffff < uVar2) {
      uVar1 = 0x80000000;
      *param_1 = 0x1fffffff;
      goto LAB_000e9068;
    }
    *param_1 = uVar2;
    uVar1 = uVar2;
  }
  if (0x3fffffff < uVar1 + 1) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_alloc();
  }
  uVar1 = (uVar1 + 1) * 4;
LAB_000e9068:
  operator_new(uVar1);
  return;
}

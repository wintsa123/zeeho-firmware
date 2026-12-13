// 功能：功能未能确认；可见对 __throw_length_error 的调用。
// 名称：_M_create
// 地址：0x23af10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_create(unsigned int&, unsigned int) */

void __thiscall std::__cxx11::string::_M_create(string *this,uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  if ((int)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_create");
  }
  if ((param_2 < uVar1) && (uVar2 = param_2 * 2, uVar1 < uVar2)) {
    if ((int)uVar2 < 0) {
      *param_1 = 0x7fffffff;
      uVar2 = 0x80000000;
    }
    else {
      *param_1 = uVar2;
      uVar2 = uVar2 + 1;
    }
  }
  else {
    uVar2 = uVar1 + 1;
  }
  operator_new(uVar2);
  return;
}

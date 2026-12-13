// 功能：功能未能确认；可见对 __throw_out_of_range_fmt 的调用。
// 名称：substr
// 地址：0x23cb54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::substr(unsigned int, unsigned int) const */

uint std::__cxx11::string::substr(uint param_1,uint param_2)

{
  uint in_r2;
  uint in_r3;
  uint uVar1;

  if (*(uint *)(param_2 + 4) < in_r2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",in_r2
               ,*(uint *)(param_2 + 4));
  }
  *(uint *)param_1 = param_1 + 8;
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < in_r2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
               ,in_r2,uVar1);
  }
  uVar1 = uVar1 - in_r2;
  if (in_r3 < uVar1) {
    uVar1 = in_r3;
  }
  _M_construct<char_const*>(param_1,*(int *)param_2 + in_r2,*(int *)param_2 + in_r2 + uVar1,0);
  return param_1;
}

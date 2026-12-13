// 功能：功能未能确认；可见对 __throw_length_error 的调用。
// 名称：_S_create
// 地址：0x2880f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::_Rep::_S_create(unsigned int, unsigned int, std::allocator<char> const&) */

void std::string::_Rep::_S_create(uint param_1,uint param_2,allocator *param_3)

{
  void *pvVar1;

  if (0x3ffffffc < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_S_create");
  }
  if (param_2 < param_1) {
    if (param_1 < param_2 << 1) {
      param_1 = param_2 << 1;
    }
    if ((param_2 < param_1 && 0x1000 < param_1 + 0x1d) &&
       (param_1 = (param_1 + 0x1000) - (param_1 + 0x1d & 0xfff), 0x3ffffffb < param_1)) {
      param_1 = 0x3ffffffc;
    }
  }
  pvVar1 = operator_new(param_1 + 0xd);
  *(uint *)((int)pvVar1 + 4) = param_1;
  *(undefined4 *)((int)pvVar1 + 8) = 0;
  return;
}

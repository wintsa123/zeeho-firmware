// 功能：功能未能确认；可见对 std::__throw_length_error、CARRY4 的调用。
// 名称：_M_check_len
// 地址：0x412a4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_M_check_len(unsigned int, char
   const*) const */

int __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_check_len
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1,char *param_2)

{
  uint extraout_r1;
  int iVar1;
  uint uVar2;
  uint extraout_r3;

  uVar2 = *(int *)(this + 4) - *(int *)this;
  if (0x7fffffff - uVar2 < param_1) {
    std::__throw_length_error(param_2);
    param_1 = extraout_r1;
    uVar2 = extraout_r3;
  }
  if (param_1 < uVar2) {
    param_1 = uVar2;
  }
  iVar1 = param_1 + uVar2;
  if (CARRY4(param_1,uVar2)) {
    iVar1 = 0x7fffffff;
  }
  else if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}

// 功能：功能未能确认；可见对 std::__cxx11::string::find、std::__throw_out_of_range_fmt 的调用。
// 名称：FUN_00068180
// 地址：0x68180
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_00068180(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = param_2[1];
  *param_1 = (int)(param_1 + 2);
  std::__cxx11::string::_M_construct<char*>(param_1,*param_2,iVar2 + *param_2,0,param_4);
  uVar1 = std::__cxx11::string::find((char)param_1,10);
  if (uVar1 != 0xffffffff) {
    if ((uint)param_1[1] < uVar1) {
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                 uVar1);
      goto LAB_000681f4;
    }
    param_1[1] = uVar1;
    *(undefined1 *)(*param_1 + uVar1) = 0;
  }
  iVar2 = param_1[1];
  if ((iVar2 == 0) || (*(char *)(*param_1 + iVar2 + -1) != '{')) {
    return param_1;
  }
  if (5 < 0x3fffffffU - iVar2) {
    std::__cxx11::string::_M_append((char *)param_1,0x89708);
    return param_1;
  }
LAB_000681f4:
  std::__throw_length_error("basic_string::append");
  if (param_1 + 2 != (int *)*param_1) {
    operator_delete((int *)*param_1);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}

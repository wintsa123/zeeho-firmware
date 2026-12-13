// 功能：功能未能确认；可见对 _V2::generic_category、runtime_error::runtime_error 的调用。
// 名称：__throw_system_error
// 地址：0x41c99d64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_system_error(int) */

void std::__throw_system_error(int param_1)

{
  runtime_error *this;
  int *piVar1;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  this = (runtime_error *)__cxa_allocate_exception(0x10);
  piVar1 = (int *)_V2::generic_category();
  (**(code **)(*piVar1 + 0x10))(local_30,piVar1,param_1);
  runtime_error::runtime_error(this,(string *)local_30);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  *(int *)(this + 8) = param_1;
  *(int **)(this + 0xc) = piVar1;
  *(undefined ***)this = &PTR__system_error_41d64584;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&system_error::typeinfo,system_error::~system_error);
}

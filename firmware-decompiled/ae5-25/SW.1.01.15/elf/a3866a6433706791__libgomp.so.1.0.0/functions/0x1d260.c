// 功能：功能未能确认；可见对 coprocessor_movefromRt、GOMP_loop_ull_nonmonotonic_dynamic_next 的调用。
// 名称：GOMP_loop_ull_maybe_nonmonotonic_runtime_next
// 地址：0x1d260
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint GOMP_loop_ull_maybe_nonmonotonic_runtime_next(void)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  switch(**(undefined4 **)(iVar2 + 0xc)) {
  case 1:
  case 4:
    iVar2 = FUN_0001a758();
    return (uint)(iVar2 == 0);
  case 2:
    uVar1 = GOMP_loop_ull_nonmonotonic_dynamic_next();
    return uVar1;
  case 3:
    uVar1 = GOMP_loop_ull_nonmonotonic_guided_next();
    return uVar1;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
}

// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：omp_get_place_num_
// 地址：0x26a30
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int omp_get_place_num_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_0004243c == 0) {
    return -1;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x38) == 0) {
    FUN_000274f8();
    return *(int *)(iVar1 + 0x38) + -1;
  }
  return *(int *)(iVar1 + 0x38) + -1;
}

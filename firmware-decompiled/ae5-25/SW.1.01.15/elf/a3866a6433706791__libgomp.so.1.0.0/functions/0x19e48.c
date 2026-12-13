// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：GOMP_barrier
// 地址：0x19e48
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_barrier(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 8) == 0) {
    return;
  }
  FUN_000262d0(*(int *)(iVar1 + 8) + 0x80);
  return;
}

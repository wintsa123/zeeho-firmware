// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：omp_in_parallel_
// 地址：0x26850
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool omp_in_parallel_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(int *)(iVar1 + 0x1c) != 0;
}

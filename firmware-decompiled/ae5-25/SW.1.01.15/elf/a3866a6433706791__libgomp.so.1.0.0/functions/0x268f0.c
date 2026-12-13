// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：omp_get_thread_limit_
// 地址：0x268f0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int omp_get_thread_limit_(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = DAT_000421e0;
    if (DAT_000421e0 < 0) {
      iVar1 = 0x7fffffff;
    }
    return iVar1;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x30) + 0x58);
  if (iVar1 < 0) {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}

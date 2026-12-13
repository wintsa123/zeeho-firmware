// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：omp_in_final_
// 地址：0x269a8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined1 omp_in_final_(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x30) != 0) {
    uVar1 = *(undefined1 *)(*(int *)(iVar2 + 0x30) + 0x71);
  }
  return uVar1;
}

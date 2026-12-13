// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：omp_set_dynamic
// 地址：0x1a020
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_dynamic(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar1 = FUN_00025344();
    *(bool *)(iVar1 + 0x14) = param_1 != 0;
    return;
  }
  *(bool *)(*(int *)(iVar1 + 0x30) + 0x5c) = param_1 != 0;
  return;
}

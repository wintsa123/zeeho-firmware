// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：GOMP_target_end_data
// 地址：0x2a9dc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_target_end_data(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar1 + 0x30) == 0) {
    puVar2 = &DAT_000421d0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + 0x48);
  }
  iVar1 = puVar2[6];
  if (iVar1 == 0) {
    return;
  }
  puVar2[6] = *(undefined4 *)(iVar1 + 0x14);
  FUN_00029c34(iVar1,1);
  return;
}

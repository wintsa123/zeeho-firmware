// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：kernfs_unmap_bin_file
// 地址：0xc04ce2a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_unmap_bin_file(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;

  if (-1 < (int)((uint)*(ushort *)(param_1 + 0x44) << 0x18)) {
    return;
  }
  disableIRQinterrupts();
  piVar3 = *(int **)(param_1 + 0x2c);
  if (piVar3 != (int *)0x0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  enableIRQinterrupts();
  if (piVar3 == (int *)0x0) {
    return;
  }
  mutex_lock(&DAT_c0819e44);
  for (piVar2 = (int *)piVar3[4]; piVar3 + 4 != piVar2; piVar2 = (int *)*piVar2) {
    unmap_mapping_range(*(undefined4 *)(*(int *)(piVar2[-9] + 0x10) + 0x20),
                        *(int *)(piVar2[-9] + 0x10),0,0,0,0,1);
  }
  mutex_unlock(&DAT_c0819e44);
  kernfs_put_open_node(param_1,0);
  return;
}

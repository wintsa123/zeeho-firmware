// 功能：功能未能确认；可见对 shmem_partial_swap_usage、SBORROW4 的调用。
// 名称：shmem_swap_usage
// 地址：0xc0473870
// 组件：Linux
// 反编译器：Ghidra 12.2

int shmem_swap_usage(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  iVar3 = *(int *)(param_1[0x14] + 0x10);
  iVar1 = 0;
  if (*(int *)(iVar3 + -0x1c) != 0) {
    iVar1 = param_1[0x13];
    if (iVar1 != 0) {
      iVar1 = shmem_partial_swap_usage
                        (*(undefined4 *)(iVar3 + 0x20),iVar1,
                         iVar1 + ((uint)(param_1[1] - *param_1) >> 0xc));
      return iVar1;
    }
    iVar1 = *(int *)(iVar3 + 0x34);
    uVar2 = param_1[1] - *param_1;
    bVar4 = uVar2 < *(uint *)(iVar3 + 0x30);
    if ((int)(-(uint)bVar4 - iVar1) < 0 != (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar4))) {
      iVar1 = shmem_partial_swap_usage(*(undefined4 *)(iVar3 + 0x20),0,uVar2 >> 0xc);
      return iVar1;
    }
    iVar1 = *(int *)(iVar3 + -0x1c) << 0xc;
  }
  return iVar1;
}

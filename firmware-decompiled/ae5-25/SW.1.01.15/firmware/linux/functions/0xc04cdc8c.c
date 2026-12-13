// 功能：功能未能确认；可见对 kernfs_get_active、kernfs_put_active 的调用。
// 名称：kernfs_vma_open
// 地址：0xc04cdc8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_vma_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;

  puVar3 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x50) + 0x78) + 0x48);
  if ((puVar3[0xf] == 0) ||
     (uVar4 = kernfs_get_active(*puVar3), uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20),
     (int)uVar4 == 0)) {
    return;
  }
  uVar2 = extraout_r2;
  if (*(code **)puVar3[0xf] != (code *)0x0) {
    (**(code **)puVar3[0xf])(param_1);
    uVar1 = extraout_r1;
    uVar2 = extraout_r2_00;
  }
  kernfs_put_active(*puVar3,uVar1,uVar2,param_4);
  return;
}

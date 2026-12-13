// 功能：功能未能确认；可见对 kernfs_get_active、file_update_time 的调用。
// 名称：kernfs_vma_page_mkwrite
// 地址：0xc04cdf8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
kernfs_vma_page_mkwrite(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x50);
  puVar4 = *(undefined4 **)(*(int *)(iVar5 + 0x78) + 0x48);
  if ((puVar4[0xf] == 0) || (iVar1 = kernfs_get_active(*puVar4), iVar1 == 0)) {
    return 2;
  }
  pcVar3 = *(code **)(puVar4[0xf] + 0x1c);
  if (pcVar3 == (code *)0x0) {
    file_update_time(iVar5);
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar3)(param_1,param_2,extraout_r2,pcVar3,param_4);
  }
  kernfs_put_active(*puVar4);
  return uVar2;
}

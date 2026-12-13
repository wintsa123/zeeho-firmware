// 功能：功能未能确认；可见对 yaffs_resize_file、yaffs_free_raw_tnode 的调用。
// 名称：yaffs_retype_obj
// 地址：0xc04f449c
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_retype_obj(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  switch(*(undefined4 *)(param_1 + 100)) {
  case 1:
    yaffs_resize_file(param_1,param_2,0,0);
    iVar2 = *(int *)(param_1 + 8);
    yaffs_free_raw_tnode(iVar2,*(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(iVar2 + 0x138) = 0;
    *(int *)(iVar2 + 0x164) = *(int *)(iVar2 + 0x164) + -1;
    *(undefined4 *)(param_1 + 0x84) = 0;
    break;
  case 2:
    kfree(*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
    break;
  case 3:
    piVar4 = *(int **)(param_1 + 0x68);
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xda8);
    piVar1 = (int *)*piVar4;
    while (piVar4 != (int *)(param_1 + 0x68)) {
      yaffs_add_obj_to_dir(uVar5,piVar4 + -8);
      piVar4 = piVar1;
      piVar1 = (int *)*piVar1;
    }
    iVar2 = param_1 + 0x70;
    if (iVar2 != *(int *)(param_1 + 0x70)) {
      iVar3 = *(int *)(param_1 + 0x70);
      piVar4 = *(int **)(param_1 + 0x74);
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      *(int *)(param_1 + 0x70) = iVar2;
      *(int *)(param_1 + 0x74) = iVar2;
    }
    break;
  case 4:
    piVar4 = *(int **)(param_1 + 0x18);
    iVar2 = *(int *)(param_1 + 0x14);
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    *(int *)(param_1 + 0x14) = param_1 + 0x14;
    *(int *)(param_1 + 0x18) = param_1 + 0x14;
  }
  iVar2 = param_1 + 0x68;
  __memzero(iVar2,0x20);
  if (param_2 == 3) {
    *(int *)(param_1 + 0x68) = iVar2;
    *(int *)(param_1 + 0x6c) = iVar2;
    *(int *)(param_1 + 0x70) = param_1 + 0x70;
    *(int *)(param_1 + 0x74) = param_1 + 0x70;
  }
  *(int *)(param_1 + 100) = param_2;
  return param_1;
}

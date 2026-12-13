// 功能：功能未能确认；YAFFS的创建路径（yaffs_create_initial_dir），调用 yaffs_create_fake_dir、yaffs_add_obj_to_dir。
// 名称：yaffs_create_initial_dir
// 地址：0xc04f1a88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_create_initial_dir(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  *(undefined4 *)(param_1 + 0xda8) = 0;
  *(undefined4 *)(param_1 + 0xda4) = 0;
  *(undefined4 *)(param_1 + 0xdbc) = 0;
  *(undefined4 *)(param_1 + 0xdc0) = 0;
  uVar1 = yaffs_create_fake_dir(param_1,3,0x4000);
  *(undefined4 *)(param_1 + 0xdbc) = uVar1;
  uVar1 = yaffs_create_fake_dir(param_1,4,0x4000);
  *(undefined4 *)(param_1 + 0xdc0) = uVar1;
  uVar1 = yaffs_create_fake_dir(param_1,1,0x41ed);
  *(undefined4 *)(param_1 + 0xda4) = uVar1;
  iVar2 = yaffs_create_fake_dir(param_1,2,0x41c0);
  *(int *)(param_1 + 0xda8) = iVar2;
  uVar1 = 0;
  if ((iVar2 != 0) && (uVar1 = 0, *(int *)(param_1 + 0xda4) != 0)) {
    if ((*(int *)(param_1 + 0xdbc) == 0) || (*(int *)(param_1 + 0xdc0) == 0)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x4c) == 0) {
      yaffs_add_obj_to_dir();
      return 1;
    }
    piVar3 = *(int **)(iVar2 + 0x24);
    uVar1 = 1;
    iVar4 = *(int *)(iVar2 + 0x20);
    *(int **)(iVar4 + 4) = piVar3;
    *piVar3 = iVar4;
    *(int *)(iVar2 + 0x20) = iVar2 + 0x20;
    *(int *)(iVar2 + 0x24) = iVar2 + 0x20;
  }
  return uVar1;
}

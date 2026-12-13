// 功能：功能未能确认；YAFFS的更新路径（yaffs_update_dirty_dirs），调用 yaffs_update_oh。
// 名称：yaffs_update_dirty_dirs
// 地址：0xc04f37a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_update_dirty_dirs(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (DAT_c081a3c0 << 10 < 0) {
    printk(&DAT_c075c0f4);
  }
  while (param_1 + 0xe24 != *(int *)(param_1 + 0xe24)) {
    piVar3 = *(int **)(param_1 + 0xe24);
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    iVar1 = DAT_c081a3c0;
    piVar3[1] = (int)piVar3;
    if (iVar1 << 10 < 0) {
      printk(&DAT_c075c118,piVar3[-0x10]);
    }
    if ((int)((uint)*(byte *)(piVar3 + -0x1c) << 0x19) < 0) {
      yaffs_update_oh(piVar3 + -0x1c,0,0,0,0,0);
    }
  }
  return;
}

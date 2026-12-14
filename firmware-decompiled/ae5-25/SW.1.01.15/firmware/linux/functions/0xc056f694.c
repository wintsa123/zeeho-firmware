// 功能：GPU 调试文件系统接口在信号量保护下销毁调试节点并释放缓冲。
// 名称：gckDEBUGFS_FreeNode
// 地址：0xc056f694
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gckDEBUGFS_FreeNode(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    printk("null passed to free_vinfo\n");
    return;
  }
  down(param_1 + 0x1c);
  vfree(*(undefined4 *)(param_1 + 0x28));
  kfree(*(undefined4 *)(param_1 + 0x44));
  if (*(int *)(param_1 + 0x18) != 0) {
    debugfs_remove();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    debugfs_remove();
  }
  if (param_1 == _DAT_c08496fc) {
    puVar2 = (undefined4 *)&DAT_c08496fc;
  }
  else {
    iVar1 = _DAT_c08496fc;
    if (_DAT_c08496fc == 0) {
      puVar2 = (undefined4 *)&DAT_c08496fc;
    }
    else {
      do {
        puVar2 = (undefined4 *)(iVar1 + 0x40);
        iVar1 = *(int *)(iVar1 + 0x40);
        if (param_1 == iVar1) goto LAB_c056f6de;
      } while (iVar1 != 0);
    }
    printk("corrupt info list!\n");
  }
LAB_c056f6de:
  *puVar2 = *(undefined4 *)(param_1 + 0x40);
  up(param_1 + 0x1c);
  return;
}

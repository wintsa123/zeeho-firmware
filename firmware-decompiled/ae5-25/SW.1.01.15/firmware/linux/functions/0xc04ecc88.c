// 功能：功能未能确认；可见对 kstrdup、start_creating 的调用。
// 名称：debugfs_create_symlink
// 地址：0xc04ecc88
// 组件：Linux
// 反编译器：Ghidra 12.2

uint debugfs_create_symlink(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;

  iVar1 = kstrdup(param_3,0x24000c0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = start_creating(param_1,param_2);
    if (uVar2 < 0xfffff001) {
      puVar3 = (undefined2 *)debugfs_get_inode(*(undefined4 *)(uVar2 + 0x5c));
      if (puVar3 == (undefined2 *)0x0) {
        kfree(iVar1);
        uVar2 = failed_creating(uVar2);
        return uVar2;
      }
      *(int *)(puVar3 + 0x88) = iVar1;
      *puVar3 = 0xa1ff;
      *(undefined **)(puVar3 + 0xc) = &DAT_c06d3300;
      d_instantiate(uVar2,puVar3);
      up_write(*(int *)(*(int *)(uVar2 + 0x10) + 0x28) + 100);
    }
    else {
      uVar2 = 0;
      kfree(iVar1);
    }
  }
  return uVar2;
}

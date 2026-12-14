// 功能：debugfs 重新挂载处理：sync_filesystem 后重新解析新选项，并把更新后的 uid/gid/mode 写回根目录 inode。
// 名称：debugfs_remount
// 地址：0xc04ecd98
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_remount(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(param_1 + 600);
  sync_filesystem();
  iVar2 = debugfs_parse_options(param_3,uVar5);
  if (iVar2 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 600);
    puVar4 = *(ushort **)(*(int *)(param_1 + 0x40) + 0x28);
    uVar1 = *puVar4;
    *puVar4 = uVar1 & 0xf000;
    *puVar4 = uVar1 & 0xf000 | *(ushort *)(puVar3 + 2);
    *(undefined4 *)(puVar4 + 2) = *puVar3;
    *(undefined4 *)(puVar4 + 4) = puVar3[1];
  }
  return;
}

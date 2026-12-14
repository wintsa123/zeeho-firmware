// 功能：vfs_statfs 封装：调用 statfs_by_dentry 填充 kstatfs，成功后根据挂载超级块 s_flags 的只读/同步/异步/挂载标志位以及底层块设备 s_bdev? 的只读状态，合成 ST_* 标志写入 kstatfs 偏移 0x40 字段，包含固定 0x20 位。
// 名称：vfs_statfs
// 地址：0xc04aeb38
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfs_statfs(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = statfs_by_dentry(param_1[1]);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(*param_1 + 8);
    uVar4 = (uVar2 & 0x7f) >> 6;
    if ((int)(uVar2 << 0x1f) < 0) {
      uVar4 = uVar4 | 2;
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      uVar4 = uVar4 | 4;
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      uVar4 = uVar4 | 8;
    }
    if ((int)(uVar2 << 0x1c) < 0) {
      uVar4 = uVar4 | 0x400;
    }
    if ((int)(uVar2 << 0x1b) < 0) {
      uVar4 = uVar4 | 0x800;
    }
    if ((int)(uVar2 << 0x1a) < 0) {
      uVar4 = uVar4 | 0x1000;
    }
    uVar2 = *(uint *)(*(int *)(*param_1 + 4) + 0x34);
    uVar3 = uVar2 & 0x10;
    if ((int)(uVar2 << 0x19) < 0) {
      uVar3 = uVar3 | 0x40;
    }
    *(uint *)(param_2 + 0x40) = uVar4 | uVar3 | 0x20;
  }
  return;
}

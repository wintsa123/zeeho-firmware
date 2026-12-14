// 功能：为给定 inode 获取（或创建）disconnected alias dentry：在 inode->i_dentry 中找已存在的 alias，没有则分配并标记 DCACHE_DISCONNECTED、d_flags_for_inode、__d_instantiate 后返回；失败时 iput。
// 名称：__d_obtain_alias
// 地址：0xc04a17bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * __d_obtain_alias(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  if (param_1 == (uint *)0x0) {
    return (uint *)0xffffff8c;
  }
  if ((uint *)0xfffff000 < param_1) {
    return param_1;
  }
  if (param_1[0x28] != 0) {
    puVar4 = (uint *)(param_1[0x28] - 0x80);
    lockref_get(param_1[0x28] - 0x2c);
    if (puVar4 != (uint *)0x0) goto LAB_c04a17e4;
  }
  puVar1 = (uint *)__d_alloc(param_1[7],0);
  if (puVar1 == (uint *)0x0) {
    puVar4 = (uint *)&DAT_fffffff4;
LAB_c04a17e4:
    iput(param_1);
    return puVar4;
  }
  if (param_1[0x28] != 0) {
    puVar4 = (uint *)(param_1[0x28] - 0x80);
    lockref_get(param_1[0x28] - 0x2c);
    if (puVar4 != (uint *)0x0) {
      dput_part_0(puVar1);
      goto LAB_c04a17e4;
    }
  }
  uVar2 = d_flags_for_inode(param_1);
  if (param_2 != 0) {
    uVar2 = uVar2 | 0x20;
  }
  puVar1[10] = (uint)param_1;
  *puVar1 = uVar2 | *puVar1 & 0xfe8fffff;
  uVar2 = param_1[0x28];
  puVar1[0x20] = uVar2;
  if (uVar2 != 0) {
    *(uint **)(uVar2 + 4) = puVar1 + 0x20;
  }
  param_1[0x28] = (uint)(puVar1 + 0x20);
  puVar1[0x21] = (uint)(param_1 + 0x28);
  uVar3 = puVar1[0x17];
  uVar2 = *(uint *)(uVar3 + 0x60);
  puVar1[2] = uVar2;
  if (uVar2 != 0) {
    *(uint **)(uVar2 + 4) = puVar1 + 2;
  }
  puVar1[3] = uVar3 + 0x60;
  *(uint **)(uVar3 + 0x60) = puVar1 + 2;
  return puVar1;
}

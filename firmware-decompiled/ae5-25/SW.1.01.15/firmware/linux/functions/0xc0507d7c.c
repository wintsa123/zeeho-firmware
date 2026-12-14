// 功能：以虚拟地址散列表启动 blkcipher walk（清除物理页标志），设置块大小与 IV 长度后调用 blkcipher_walk_first。
// 名称：blkcipher_walk_virt
// 地址：0xc0507d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkcipher_walk_virt(int *param_1,int param_2)

{
  undefined4 uVar1;

  *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffe;
  uVar1 = *(undefined4 *)(*(int *)(*param_1 + 0x20) + 0x14);
  *(undefined4 *)(param_2 + 0x3c) = uVar1;
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(*(int *)(*param_1 + 0x20) + 0xc4);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(*(int *)(*param_1 + 0x20) + 0x1c);
  blkcipher_walk_first();
  return;
}

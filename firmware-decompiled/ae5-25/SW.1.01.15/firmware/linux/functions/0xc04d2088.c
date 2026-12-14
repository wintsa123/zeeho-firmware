// 功能：获取 devpts inode 的私有数据：仅当 inode 所属文件系统类型魔数为 0x1cd1 时返回 inode->private（pty 结构），否则返回 NULL。
// 名称：devpts_get_priv
// 地址：0xc04d2088
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devpts_get_priv(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x5c) + 0x3c) == 0x1cd1) {
    uVar1 = *(undefined4 *)(param_1 + 100);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

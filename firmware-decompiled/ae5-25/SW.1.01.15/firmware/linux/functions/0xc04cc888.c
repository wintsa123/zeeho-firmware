// 功能：把 kernfs_node 从父目录的子节点红黑树摘除：若 rb 节点未挂入（parent+0x10 指向自身）返回 0；目录节点先递减父节点 children 计数，再 rb_erase，重置节点链并返回 1。
// 名称：kernfs_unlink_sibling
// 地址：0xc04cc888
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_unlink_sibling(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  iVar3 = param_1 + 0x10;
  if (*(int *)(param_1 + 0x10) == iVar3) {
    uVar1 = 0;
  }
  else {
    uVar2 = *(ushort *)(param_1 + 0x44) & 0xf;
    bVar4 = uVar2 == 1;
    if (bVar4) {
      param_3 = *(int *)(param_1 + 8);
      uVar2 = *(int *)(param_3 + 0x28) - 1;
    }
    if (bVar4) {
      *(uint *)(param_3 + 0x28) = uVar2;
    }
    rb_erase(iVar3,*(int *)(param_1 + 8) + 0x2c,param_3,uVar2,param_4);
    uVar1 = 1;
    *(int *)(param_1 + 0x10) = iVar3;
  }
  return uVar1;
}

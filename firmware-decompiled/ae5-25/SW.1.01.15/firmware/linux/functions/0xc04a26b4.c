// 功能：从超级块分配 inode 对象：优先调用 sb->s_op->alloc_inode，否则从 inode_cachep 取；随后 inode_init_always 初始化，失败则释放并返回 NULL。
// 名称：alloc_inode
// 地址：0xc04a26b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int alloc_inode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  if ((code *)**(undefined4 **)(param_1 + 0x24) == (code *)0x0) {
    iVar1 = kmem_cache_alloc(DAT_c08009cc,0x24000c0,param_3,&DAT_c08009c0,param_4);
  }
  else {
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x24))();
  }
  iVar4 = iVar1;
  if ((iVar1 != 0) && (iVar2 = inode_init_always(param_1,iVar1), iVar2 != 0)) {
    pcVar3 = *(code **)(*(int *)(*(int *)(iVar1 + 0x1c) + 0x24) + 4);
    if (pcVar3 == (code *)0x0) {
      kmem_cache_free(DAT_c08009cc,iVar1);
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      (*pcVar3)(iVar1);
    }
  }
  return iVar4;
}

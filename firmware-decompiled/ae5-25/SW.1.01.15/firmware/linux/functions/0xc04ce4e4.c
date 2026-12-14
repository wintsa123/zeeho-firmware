// 功能：创建 kernfs 符号链接节点：kernfs_new_node(parent,name,0xa1ff,KERNFS_LINK) 分配；设置 kn->symlink 指向目标节点，若父节点带命名空间标志则继承目标的 namespace 字段，kernfs_get 增加目标引用；调用 kernfs_add_one 挂入父目录；成功返回节点，分配失败 -ENOMEM，挂接失败释放并返回错误。
// 名称：kernfs_create_link
// 地址：0xc04ce4e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_create_link(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar1 = kernfs_new_node(param_1,param_2,0xa1ff,4);
  iVar3 = -0xc;
  if (iVar1 != 0) {
    iVar3 = (uint)*(ushort *)(param_1 + 0x44) << 0x1a;
    bVar4 = iVar3 < 0;
    if (bVar4) {
      iVar3 = *(int *)(param_3 + 0x1c);
    }
    *(int *)(iVar1 + 0x28) = param_3;
    if (bVar4) {
      *(int *)(iVar1 + 0x1c) = iVar3;
    }
    kernfs_get(param_3);
    iVar2 = kernfs_add_one(iVar1);
    iVar3 = iVar1;
    if (iVar2 != 0) {
      kernfs_put(iVar1);
      return iVar2;
    }
  }
  return iVar3;
}

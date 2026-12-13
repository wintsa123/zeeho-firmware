// 功能：功能未能确认；可见对 kernfs_new_node、kernfs_get 的调用。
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

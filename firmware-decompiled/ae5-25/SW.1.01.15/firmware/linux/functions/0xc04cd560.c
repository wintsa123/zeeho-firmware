// 功能：功能未能确认；可见对 kernfs_new_node、kernfs_add_one 的调用。
// 名称：kernfs_create_empty_dir
// 地址：0xc04cd560
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_create_empty_dir(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = kernfs_new_node(param_1,param_2,0x416d,1,param_4);
  iVar4 = -0xc;
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x44) = *(ushort *)(iVar1 + 0x44) | 0x1000;
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
    iVar2 = kernfs_add_one();
    iVar4 = iVar1;
    if (iVar2 != 0) {
      kernfs_put(iVar1);
      return iVar2;
    }
  }
  return iVar4;
}

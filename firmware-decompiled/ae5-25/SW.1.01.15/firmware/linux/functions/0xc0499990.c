// 功能：功能未能确认；可见对 __inode_permission 的调用。
// 名称：inode_permission
// 地址：0xc0499990
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inode_permission(ushort *param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_2 << 0x1e < 0) && (*(int *)(*(int *)(param_1 + 0xe) + 0x34) << 0x1f < 0)) &&
     ((*param_1 & 0xd000) == 0x8000 || (*param_1 & 0xf000) == 0x4000)) {
    return 0xffffffe2;
  }
  uVar1 = __inode_permission();
  return uVar1;
}

// 功能：对外 inode 权限入口：先检查 MAY_EXEC 对非目录/符号链接的适用性（执行位只在需要时要求），再调用 __inode_permission；用于各 VFS 操作前的统一权限校验。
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

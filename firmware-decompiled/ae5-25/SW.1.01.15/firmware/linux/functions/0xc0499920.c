// 功能：内层 inode 权限检查：只读挂载下拒绝写；调用 sb_permission/inode->i_op->permission，未实现则走 generic_permission；含 IMA/security 与 devcgroup 的 inode 访问检查。
// 名称：__inode_permission
// 地址：0xc0499920
// 组件：Linux
// 反编译器：Ghidra 12.2

int __inode_permission(ushort *param_1,int param_2)

{
  int iVar1;

  if (param_2 << 0x1e < 0) {
    if (*(int *)(param_1 + 6) << 0x1c < 0) {
      return -1;
    }
    if ((*(int *)(param_1 + 2) == -1) || (*(int *)(param_1 + 4) == -1)) {
      return -0xd;
    }
  }
  if (-1 < (int)((uint)param_1[1] << 0x1f)) {
    if (*(code **)(*(int *)(param_1 + 0xc) + 8) != (code *)0x0) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 8))(param_1,param_2);
      goto LAB_c0499938;
    }
    param_1[1] = param_1[1] | 1;
  }
  iVar1 = generic_permission(param_1,param_2);
LAB_c0499938:
  if (((iVar1 == 0) && (*(int *)(param_1 + 0x16) != 0)) && ((*param_1 & 0xb000) == 0x2000)) {
    iVar1 = __devcgroup_inode_permission(param_1,param_2);
    return iVar1;
  }
  return iVar1;
}

// 功能：删除/重命名前的合法性检查：检查父目录写+执行权限、目标是否为不可删除类型（目录/挂载点/根）、粘滞位约束、不可变与只追加属性等，并给出对应错误码。
// 名称：may_delete
// 地址：0xc0499d94
// 组件：Linux
// 反编译器：Ghidra 12.2

int may_delete(ushort *param_1,uint *param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_2[10];
  if ((*param_2 & 0x700000) != 0) {
    if ((uVar3 == 0) || (*(ushort **)(param_2[4] + 0x28) != param_1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0499e46);
      (*pcVar1)();
    }
    iVar2 = inode_permission(param_1,3);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (((*(int *)(param_1 + 6) << 0x1d < 0) ||
        ((((int)((uint)*param_1 << 0x16) < 0 && (iVar2 = __check_sticky(param_1,uVar3), iVar2 != 0))
         || ((*(uint *)(uVar3 + 0xc) & 0x10c) != 0)))) ||
       ((*(int *)(uVar3 + 4) == -1 || (*(int *)(uVar3 + 8) == -1)))) {
      return -1;
    }
    if (param_3 == 0) {
      uVar3 = *param_2;
      if ((uVar3 & 0x600000) == 0x200000) {
        return -0x15;
      }
    }
    else {
      uVar3 = *param_2;
      if ((uVar3 & 0x600000) != 0x200000) {
        return -0x14;
      }
      if ((uint *)param_2[4] == param_2) {
        return -0x10;
      }
    }
    if (-1 < *(int *)(param_1 + 6) << 0x1b) {
      if ((uVar3 & 0x1000) == 0) {
        return 0;
      }
      return -0x10;
    }
  }
  return -2;
}

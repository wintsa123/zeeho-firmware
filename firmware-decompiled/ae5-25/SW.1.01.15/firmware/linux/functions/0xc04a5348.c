// 功能：功能未能确认；可见对 mnt_alloc_group_id、cleanup_group_ids 的调用。
// 名称：invent_group_ids
// 地址：0xc04a5348
// 组件：Linux
// 反编译器：Ghidra 12.2

int invent_group_ids(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1 != 0) {
    iVar3 = param_1;
    do {
      if (((*(int *)(iVar3 + 0x98) == 0) && (-1 < *(int *)(iVar3 + 0x18) << 0x13)) &&
         (iVar1 = mnt_alloc_group_id(iVar3), iVar1 != 0)) {
        cleanup_group_ids(param_1,iVar3);
        return iVar1;
      }
      if (param_2 == 0) {
        return 0;
      }
      piVar2 = *(int **)(iVar3 + 0x2c);
      if (piVar2 == (int *)(iVar3 + 0x2c)) {
        do {
          if (param_1 == iVar3) {
            return 0;
          }
          piVar2 = *(int **)(iVar3 + 0x34);
          iVar3 = *(int *)(iVar3 + 8);
        } while (piVar2 == (int *)(iVar3 + 0x2c));
      }
      iVar3 = (int)piVar2 + -0x34;
    } while (iVar3 != 0);
  }
  return 0;
}

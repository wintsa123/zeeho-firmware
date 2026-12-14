// 功能：RTM_GETADDRLABEL 批量导出回调：遍历地址标签规则链表，逐条调用 ip6addrlbl_fill 填充响应。
// 名称：ip6addrlbl_dump
// 地址：0xc06a3298
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip6addrlbl_dump(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_2[10];
  iVar2 = 0;
  if (_DAT_c084ec08 != 0) {
    iVar4 = _DAT_c084ec08 + -0x20;
    if (iVar4 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      do {
        if (iVar3 <= iVar2) {
          iVar1 = ip6addrlbl_fill_constprop_0
                            (param_1,iVar4,_DAT_c084ec0c,*(undefined4 *)(*param_2 + 0x24),
                             *(undefined4 *)(param_2[1] + 8),2);
          if (iVar1 < 0) {
            param_2[10] = iVar2;
            return *(undefined4 *)(param_1 + 0x54);
          }
        }
        iVar2 = iVar2 + 1;
      } while ((*(int *)(iVar4 + 0x20) != 0) && (iVar4 = *(int *)(iVar4 + 0x20) + -0x20, iVar4 != 0)
              );
    }
  }
  param_2[10] = iVar2;
  return *(undefined4 *)(param_1 + 0x54);
}

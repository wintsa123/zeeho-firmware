// 功能：查询套接字绑定策略：读取 sk_policy[dir]，校验 family/选择器/mark 后返回并递增引用。
// 名称：xfrm_sk_policy_lookup
// 地址：0xc068c0c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_sk_policy_lookup(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  do {
    iVar4 = *(int *)(param_1 + (param_2 + 0x2e) * 4);
    if (iVar4 == 0) {
      return 0;
    }
    if (((*(ushort *)(iVar4 + 0x118) != param_4) ||
        (iVar2 = xfrm_selector_match(iVar4 + 0x44,param_3,param_4), iVar2 == 0)) ||
       (piVar3 = (int *)(iVar4 + 0x10),
       (*(uint *)(param_1 + 0x140) & *(uint *)(iVar4 + 0x40)) != *(uint *)(iVar4 + 0x3c))) {
      return 0;
    }
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      if (iVar2 == 0) goto LAB_c068c126;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
LAB_c068c126:
    if (iVar2 != 0) {
      return iVar4;
    }
  } while( true );
}

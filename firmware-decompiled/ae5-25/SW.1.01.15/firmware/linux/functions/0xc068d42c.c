// 功能：安装套接字策略：分配 index、加入策略链并原子加引用，替换旧策略并在有报文时 requeue，最后 kill 旧策略。
// 名称：xfrm_sk_policy_insert
// 地址：0xc068d42c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_sk_policy_insert(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_98 [128];

  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar4 = *(int *)(param_1 + (param_2 + 0x2e) * 4);
  if (param_3 != 0) {
    uVar2 = get_seconds();
    *(undefined4 *)(param_3 + 0xd0) = uVar2;
    *(undefined4 *)(param_3 + 0xd4) = 0;
    uVar2 = xfrm_gen_index_constprop_0(param_2 + 3);
    *(undefined4 *)(param_3 + 0x38) = uVar2;
    *(int *)(DAT_c082e9bc + 4) = param_3 + 0xe0;
    *(int *)(param_3 + 0xe0) = DAT_c082e9bc;
    *(int **)(param_3 + 0xe4) = &DAT_c082e9bc;
    piVar3 = (int *)(param_3 + 0x10);
    HintPreloadData(piVar3);
    DAT_c082e9bc = param_3 + 0xe0;
    (&DAT_c082e2cc)[param_2 + 0x1cf] = (&DAT_c082e2cc)[param_2 + 0x1cf] + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(int *)(param_1 + (param_2 + 0x2e) * 4) = param_3;
  if (iVar4 == 0) {
    __local_bh_enable_ip(0xc068d4ba,0x200);
    return 0;
  }
  if (param_3 != 0) {
    xfrm_policy_requeue(iVar4,param_3);
  }
  __xfrm_policy_unlink(iVar4,param_2 + 3);
  __local_bh_enable_ip(0xc068d4ba,0x200);
  xfrm_policy_kill(iVar4);
  return 0;
}

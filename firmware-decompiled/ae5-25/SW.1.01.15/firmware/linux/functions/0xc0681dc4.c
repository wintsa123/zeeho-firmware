// 功能：从ping哈希表移除socket：解除hlist、递减协议inuse计数，并释放socket。
// 名称：ping_unhash
// 地址：0xc0681dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_unhash(_STACK *param_1)

{
  bool bVar1;
  char **ppcVar2;
  int iVar3;
  char *pcVar4;
  _STACK *p_Var5;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  pcVar4 = (char *)param_1[4].sorted;
  if (pcVar4 != (char *)0x0) {
    ppcVar2 = param_1[4].data;
    *(char ***)pcVar4 = ppcVar2;
    if (-1 < (int)ppcVar2 << 0x1f) {
      ppcVar2[1] = pcVar4;
    }
    param_1[4].sorted = 0x200;
    param_1[4].sorted = 0;
    p_Var5 = param_1 + 5;
    HintPreloadData(p_Var5);
    do {
      ExclusiveAccess(p_Var5);
      iVar3 = p_Var5->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var5);
    } while (!bVar1);
    p_Var5->num = iVar3;
    if (iVar3 == 0) {
      sk_free(param_1);
    }
    iVar3 = param_1[1].num_alloc;
    *(undefined2 *)((int)&param_1->num_alloc + 2) = 0;
    *(undefined2 *)&param_1[0x17].sorted = 0;
    sock_prot_inuse_add(&DAT_c082e2c8,iVar3,0xffffffff);
  }
  __local_bh_enable_ip(0xc0681e28,0x200);
  return;
}

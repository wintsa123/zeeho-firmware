// 功能：启动 netlink dump 会话：查找并锁定目标 socket，初始化 cb 的 dump/start/done/args 与长度字段，调用 cb->start 生成首批数据并触发 netlink_dump，失败时清理并返回错误码。
// 名称：__netlink_dump_start
// 地址：0xc0647218
// 组件：Linux
// 反编译器：Ghidra 12.2

int __netlink_dump_start(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  bool bVar2;
  _STACK *p_Var3;
  int *piVar4;
  void *extraout_r1;
  int iVar5;
  char **ppcVar6;
  _STACK *p_Var7;
  _func_290 *p_Var8;
  int iVar9;

  piVar4 = (int *)(param_2 + 0xb0);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = *piVar4 + 1;
  p_Var3 = (_STACK *)
           netlink_lookup_constprop_0
                     (*(undefined1 *)(param_1 + 0xe1),*(undefined4 *)(param_2 + 0x24));
  if (p_Var3 == (_STACK *)0x0) {
    iVar9 = -0x6f;
  }
  else {
    mutex_lock(p_Var3[0x1c].num_alloc);
    if (*(char *)((int)&p_Var3[0x19].num + 1) == '\0') {
      iVar9 = try_module_get(param_4[4]);
      if (iVar9 == 0) {
        iVar9 = -0x5d;
      }
      else {
        __memzero(&p_Var3[0x19].sorted,0x40);
        p_Var8 = (_func_290 *)*param_4;
        p_Var3[0x19].comp = p_Var8;
        p_Var3[0x1a].num = param_4[1];
        ppcVar6 = (char **)param_4[2];
        p_Var3[0x19].num_alloc = param_3;
        p_Var3[0x1a].data = ppcVar6;
        p_Var3[0x1a].sorted = param_4[3];
        p_Var3[0x1a].num_alloc = param_4[4];
        uVar1 = *(undefined2 *)(param_4 + 5);
        p_Var3[0x19].sorted = param_2;
        *(undefined2 *)((int)&p_Var3[0x1a].comp + 2) = uVar1;
        if ((p_Var8 == (_func_290 *)0x0) ||
           (iVar9 = (*p_Var8)(&p_Var3[0x19].sorted,extraout_r1), iVar9 == 0)) {
          iVar9 = p_Var3[0x1c].num_alloc;
          *(undefined1 *)((int)&p_Var3[0x19].num + 1) = 1;
          p_Var3[0x19].data = (char **)0x7fffffff;
          mutex_unlock(iVar9);
          iVar9 = netlink_dump(p_Var3);
          p_Var7 = p_Var3 + 5;
          HintPreloadData(p_Var7);
          do {
            ExclusiveAccess(p_Var7);
            iVar5 = p_Var7->num + -1;
            bVar2 = (bool)hasExclusiveAccess(p_Var7);
          } while (!bVar2);
          p_Var7->num = iVar5;
          if (iVar5 == 0) {
            sk_free(p_Var3);
          }
          if (iVar9 == 0) {
            iVar9 = -4;
          }
          return iVar9;
        }
        module_put(param_4[4]);
      }
    }
    else {
      iVar9 = -0x10;
    }
    p_Var7 = p_Var3 + 5;
    HintPreloadData(p_Var7);
    do {
      ExclusiveAccess(p_Var7);
      iVar5 = p_Var7->num + -1;
      bVar2 = (bool)hasExclusiveAccess(p_Var7);
    } while (!bVar2);
    p_Var7->num = iVar5;
    if (iVar5 == 0) {
      sk_free(p_Var3);
    }
    mutex_unlock(p_Var3[0x1c].num_alloc);
  }
  kfree_skb(param_2);
  return iVar9;
}

// 功能：获取 unix 套接字本地/对端地址：按未绑定、抽象名或文件路径格式填充 sockaddr_un。
// 名称：unix_getname
// 地址：0xc0695090
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_getname(int param_1,undefined2 *param_2,size_t *param_3,int param_4)

{
  bool bVar1;
  _func_290 *p_Var2;
  _STACK *p_Var3;
  size_t __n;
  int iVar4;
  _STACK *p_Var5;

  p_Var5 = *(_STACK **)(param_1 + 0x14);
  if (param_4 == 0) {
    p_Var3 = p_Var5 + 5;
    HintPreloadData(p_Var3);
    do {
      ExclusiveAccess(p_Var3);
      bVar1 = (bool)hasExclusiveAccess(p_Var3);
    } while (!bVar1);
    p_Var3->num = p_Var3->num + 1;
    p_Var2 = p_Var5[0x16].comp;
  }
  else {
    p_Var5 = (_STACK *)p_Var5[0x18].num_alloc;
    if (p_Var5 != (_STACK *)0x0) {
      p_Var3 = p_Var5 + 5;
      HintPreloadData(p_Var3);
      do {
        ExclusiveAccess(p_Var3);
        bVar1 = (bool)hasExclusiveAccess(p_Var3);
      } while (!bVar1);
      p_Var3->num = p_Var3->num + 1;
    }
    if (p_Var5 == (_STACK *)0x0) {
      return 0xffffff95;
    }
    p_Var2 = p_Var5[0x16].comp;
    p_Var3 = p_Var5 + 5;
  }
  if (p_Var2 == (_func_290 *)0x0) {
    *(undefined1 *)(param_2 + 1) = 0;
    *param_2 = 1;
    *param_3 = 2;
  }
  else {
    __n = *(size_t *)(p_Var2 + 4);
    *param_3 = __n;
    mmiocpy(param_2,p_Var2 + 0xc,__n);
  }
  HintPreloadData(p_Var3);
  do {
    ExclusiveAccess(p_Var3);
    iVar4 = p_Var3->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var3);
  } while (!bVar1);
  p_Var3->num = iVar4;
  if (iVar4 == 0) {
    sk_free(p_Var5);
    return 0;
  }
  return 0;
}

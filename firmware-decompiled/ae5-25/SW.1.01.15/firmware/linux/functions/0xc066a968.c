// 功能：延迟 ACK 定时器入口：先保护套接字引用并计入 bh 锁，若套接字未被用户占用则直接执行 tcp_delack_timer_handler，否则置异步处理标志；最后释放引用，归零时 sk_free。
// 名称：tcp_delack_timer
// 地址：0xc066a968
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_delack_timer(_STACK *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  _STACK *p_Var4;

  if (param_1[5].num_alloc == 0) {
    tcp_delack_timer_handler();
  }
  else {
    *(undefined1 *)((int)&param_1[0x24].num_alloc + 3) = 1;
    iRam00000048 = iRam00000048 + 1;
    disableIRQinterrupts();
    uVar3 = param_1[0x2f].num_alloc;
    param_1[0x2f].num_alloc = uVar3 | 0x10;
    p_Var4 = param_1 + 5;
    if ((uVar3 & 0x10) == 0) {
      HintPreloadData(p_Var4);
      do {
        ExclusiveAccess(p_Var4);
        bVar1 = (bool)hasExclusiveAccess(p_Var4);
      } while (!bVar1);
      p_Var4->num = p_Var4->num + 1;
    }
  }
  p_Var4 = param_1 + 5;
  HintPreloadData(p_Var4);
  do {
    ExclusiveAccess(p_Var4);
    iVar2 = p_Var4->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var4);
  } while (!bVar1);
  p_Var4->num = iVar2;
  if (iVar2 == 0) {
    sk_free(param_1);
    return;
  }
  return;
}

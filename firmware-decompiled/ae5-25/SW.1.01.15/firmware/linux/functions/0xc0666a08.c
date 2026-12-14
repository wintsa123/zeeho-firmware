// 功能：释放 TCP 发送 skb 占用的写内存：原子扣减 wmem_alloc，必要时回收内存并释放 sock 引用，触发调度回调。
// 名称：tcp_wfree
// 地址：0xc0666a08
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_wfree(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  _STACK *p_Var2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char ***pppcVar6;
  _STACK *p_Var7;
  int iVar8;
  uint in_cpsr;
  undefined4 uStack_10;

  p_Var2 = *(_STACK **)(param_1 + 0x10);
  p_Var7 = p_Var2 + 10;
  HintPreloadData(p_Var7);
  do {
    ExclusiveAccess(p_Var7);
    uVar4 = p_Var7->num - (*(int *)(param_1 + 0xac) + -1);
    bVar1 = (bool)hasExclusiveAccess(p_Var7);
  } while (!bVar1);
  p_Var7->num = uVar4;
  uStack_10 = param_4;
  if ((uVar4 < 0x181) || (*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) != 0)) {
    disableIRQinterrupts();
    uVar4 = p_Var2[0x2f].num_alloc;
    p_Var2[0x2f].num_alloc = uVar4 & 0xfffffffe;
    if ((int)(uVar4 << 0x1f) < 0) {
      disableIRQinterrupts();
      uVar4 = p_Var2[0x2f].num_alloc;
      p_Var2[0x2f].num_alloc = uVar4 | 2;
      iVar5 = uVar4 << 0x1e;
      if (iVar5 >= 0) {
        disableIRQinterrupts();
        pppcVar6 = &p_Var2[0x2f].data;
        DAT_c083005c[1] = (char **)pppcVar6;
        p_Var2[0x2f].data = (char **)DAT_c083005c;
        p_Var2[0x2f].sorted = (int)&DAT_c083005c;
        disableIRQinterrupts();
        uVar3 = DAT_c083004c | 1;
        iVar8 = DAT_c083004c << 0x1f;
        DAT_c083004c = uVar3;
        DAT_c083005c = pppcVar6;
        if (-1 < iVar8) {
          __tasklet_schedule(&DAT_c0830048,
                             (uint)(byte)((iVar5 < 0) << 4 | (iVar5 == 0) << 3 |
                                          ((uVar4 & 4) != 0) << 2 |
                                          ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                                         (in_cpsr >> 0x1b & 1) != 0) << 0x1b);
        }
        return;
      }
    }
  }
  sk_free(p_Var2);
  return;
}

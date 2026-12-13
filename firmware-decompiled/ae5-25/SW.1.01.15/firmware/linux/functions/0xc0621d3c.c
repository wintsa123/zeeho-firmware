// 功能：功能未能确认；可见对 rb_erase、call_rcu_sched 的调用。
// 名称：gen_kill_estimator
// 地址：0xc0621d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gen_kill_estimator(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_a0 [128];

  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
LAB_c0621d6a:
  for (iVar3 = _DAT_c084bea8; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
    while (param_1 <= *(uint *)(iVar3 + -0x38)) {
      if ((*(uint *)(iVar3 + -0x38) <= param_1) && (param_2 == *(int *)(iVar3 + -0x34))) {
        if (iVar3 == 0x40) goto LAB_c0621d8c;
        rb_erase(iVar3,&DAT_c084bea8);
        *(undefined4 *)(iVar3 + -0x38) = 0;
        piVar2 = *(int **)(iVar3 + -0x3c);
        iVar1 = *(int *)(iVar3 + -0x40);
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *(undefined4 *)(iVar3 + -0x3c) = 0x200;
        call_rcu_sched(iVar3 + -8,0x38);
        goto LAB_c0621d6a;
      }
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 == 0) goto LAB_c0621d8c;
    }
  }
LAB_c0621d8c:
  __local_bh_enable_ip(0xc0621d8c,0x200);
  return;
}

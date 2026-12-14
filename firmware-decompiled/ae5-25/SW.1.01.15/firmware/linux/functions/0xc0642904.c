// 功能：在 htb 类树中查找叶子类：从根类的指定优先级红黑树/活动子树开始迭代下降，活动指针为空时按 RB 树顺序回退到下一个节点，遇到叶子类返回；非叶子类则压栈进入其下层（使用优先级子树的 rb_node 或 active 指针），树结构异常或深度超过 0xffff 时打印告警并返回 NULL。
// 名称：htb_lookup_leaf
// 地址：0xc0642904
// 组件：Linux
// 反编译器：Ghidra 12.2

int htb_lookup_leaf(int *param_1,int param_2)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iStack_88;
  int *piStack_84;
  uint *puStack_80;

  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06429e6);
    (*pcVar1)();
  }
  piVar10 = param_1 + 1;
  iStack_88 = *param_1;
  puVar2 = (uint *)(param_1 + 2);
  iVar8 = param_2 * -0xc + -300;
  iVar7 = 0xffff;
  piStack_84 = piVar10;
  puStack_80 = puVar2;
  piVar4 = &iStack_88;
  do {
    if ((*piVar10 == 0) && (uVar11 = *puVar2, uVar11 != 0)) {
      iVar3 = *piVar4;
      iVar5 = 0;
      while (iVar6 = iVar5, iVar3 != 0) {
        while (iVar5 = iVar3, uVar9 = *(uint *)(iVar5 + iVar8), uVar11 <= uVar9) {
          if ((uVar9 <= uVar11) ||
             (iVar3 = *(int *)(iVar5 + 8), iVar6 = iVar5, *(int *)(iVar5 + 8) == 0))
          goto LAB_c0642994;
        }
        iVar3 = *(int *)(iVar5 + 4);
        iVar5 = iVar6;
      }
LAB_c0642994:
      *piVar10 = iVar5;
      *puVar2 = 0;
      iVar3 = *piVar10;
      if (iVar3 != 0) goto LAB_c0642946;
LAB_c06429a0:
      iVar3 = *piVar4;
      do {
        *piVar10 = iVar3;
        iVar3 = *(int *)(iVar3 + 8);
      } while (iVar3 != 0);
      if (&iStack_88 < piVar4) {
        piVar10 = (int *)piVar4[-2];
        iVar3 = *piVar10;
        if (iVar3 == 0) {
          warn_slowpath_null("net/sched/sch_htb.c",0x327);
          return 0;
        }
        iVar3 = rb_next(iVar3);
        *piVar10 = iVar3;
        piVar4 = piVar4 + -3;
      }
    }
    else {
      *puVar2 = 0;
      iVar3 = *piVar10;
      if (iVar3 == 0) goto LAB_c06429a0;
LAB_c0642946:
      iVar5 = iVar3 + iVar8;
      if (*(int *)(iVar5 + 0x5c) == 0) {
        return iVar5;
      }
      piVar4[4] = iVar3 + -0x78;
      iVar5 = *(int *)(iVar5 + param_2 * 0xc + 0xb0);
      piVar4[5] = iVar3 + -0x74;
      piVar4[3] = iVar5;
      piVar4 = piVar4 + 3;
    }
    if (iVar7 == 1) {
      warn_slowpath_null("net/sched/sch_htb.c",0x339);
      return 0;
    }
    iVar7 = iVar7 + -1;
    piVar10 = (int *)piVar4[1];
    puVar2 = (uint *)piVar4[2];
  } while( true );
}

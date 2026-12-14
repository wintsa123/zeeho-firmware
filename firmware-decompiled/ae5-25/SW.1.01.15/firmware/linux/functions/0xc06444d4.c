// 功能：遍历 u32 过滤器下所有 knode：先遍历 tp_c 的 hnode 链，再遍历每个 hnode 的 hash 桶与 knode 链表，对每个节点调用游标回调并递增计数，回调返回负值时通过游标停止。
// 名称：u32_walk
// 地址：0xc06444d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void u32_walk(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;

  if (*param_2 != 0) {
    return;
  }
  piVar3 = (int *)**(int **)(param_1 + 0x1c);
  do {
    if (piVar3 == (int *)0x0) {
      return;
    }
    if (piVar3[2] == *(int *)(param_1 + 0x10)) {
      iVar1 = param_2[2];
      if (param_2[1] <= iVar1) {
        iVar1 = (*(code *)param_2[3])(param_1,piVar3,param_2);
        if (iVar1 < 0) {
LAB_c0644544:
          *param_2 = 1;
          return;
        }
        iVar1 = param_2[2];
      }
      piVar4 = piVar3 + 7;
      uVar5 = 0;
      param_2[2] = iVar1 + 1;
      do {
        piVar4 = piVar4 + 1;
        for (piVar2 = (int *)*piVar4; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          iVar1 = param_2[2];
          if (param_2[1] <= iVar1) {
            iVar1 = (*(code *)param_2[3])(param_1,piVar2,param_2);
            if (iVar1 < 0) goto LAB_c0644544;
            iVar1 = param_2[2];
          }
          param_2[2] = iVar1 + 1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 <= (uint)piVar3[5]);
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}

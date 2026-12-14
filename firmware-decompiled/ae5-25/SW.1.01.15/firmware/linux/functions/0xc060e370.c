// 功能：打印 Binder 节点状态与关联进程，随后遍历节点偏移 0x3c 的待处理异步事务链表。
// 名称：print_binder_node
// 地址：0xc060e370
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_binder_node(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  if ((param_2[8] == 0) || (iVar3 = param_2[8] + -0x1c, iVar3 == 0)) {
    seq_printf(param_1,"  node %d: u%016llx c%016llx hs %d hw %d ls %d lw %d is %d iw %d",*param_2,
               param_2[0xc],param_2[0xc],0,param_2[0xd],0,*(byte *)(param_2 + 0xe) & 1,
               (*(byte *)(param_2 + 0xe) & 7) >> 2,param_2[0xb],param_2[10],param_2[9],0);
  }
  else {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      if (*(int *)(iVar3 + 0x1c) == 0) break;
      iVar3 = *(int *)(iVar3 + 0x1c) + -0x1c;
    } while (iVar3 != 0);
    uVar1 = param_2[9];
    uVar10 = param_2[10];
    uVar8 = (*(byte *)(param_2 + 0xe) & 7) >> 2;
    uVar4 = *(byte *)(param_2 + 0xe) & 1;
    uVar9 = param_2[0xb];
    uVar2 = param_2[0xd];
    uVar5 = param_2[0xc];
    uVar12 = 0;
    uVar11 = 0;
    iVar3 = iVar6;
    seq_printf(param_1,"  node %d: u%016llx c%016llx hs %d hw %d ls %d lw %d is %d iw %d",*param_2,
               uVar5,uVar5,0,uVar2,0,uVar4,uVar8,uVar9,uVar10,uVar1,iVar6);
    if (iVar6 != 0) {
      seq_puts(param_1," proc");
      for (piVar7 = (int *)param_2[8]; (piVar7 != (int *)0x0 && (piVar7 != (int *)0x1c));
          piVar7 = (int *)*piVar7) {
        seq_printf(param_1," %d",*(undefined4 *)(piVar7[2] + 0x18),piVar7[2],uVar5,uVar11,uVar2,
                   uVar12,uVar4,uVar8,uVar9,uVar10,uVar1,iVar3);
      }
    }
  }
  seq_puts(param_1,"\n");
  for (piVar7 = (int *)param_2[0xf]; param_2 + 0xf != piVar7; piVar7 = (int *)*piVar7) {
    print_binder_work(param_1,&DAT_c0757ce4,"    pending async transaction",piVar7);
  }
  return;
}

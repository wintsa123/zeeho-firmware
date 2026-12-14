// 功能：打印单个 binder proc 的详细信息：线程列表及其事务栈、待处理工作、节点与（详细模式下）引用项。
// 名称：print_binder_proc
// 地址：0xc0610e04
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_binder_proc(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  seq_printf(param_1,"proc %d\n",*(undefined4 *)(param_2 + 0x18));
  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = rb_first(param_2 + 8);
  if (iVar1 != 0) {
    do {
      uVar6 = *(undefined4 *)(param_1 + 0xc);
      seq_printf(param_1,"  thread %d: l %02x\n",*(undefined4 *)(iVar1 + 0xc),
                 *(undefined4 *)(iVar1 + 0x10));
      iVar5 = *(int *)(param_1 + 0xc);
      for (iVar8 = *(int *)(iVar1 + 0x14); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x14)) {
        while (iVar1 + -4 != *(int *)(iVar8 + 0x10)) {
          if (iVar1 + -4 != *(int *)(iVar8 + 0x1c)) {
            print_binder_transaction(param_1,"    bad transaction",iVar8);
            goto LAB_c0610e8e;
          }
          print_binder_transaction(param_1,"    incoming transaction",iVar8);
          iVar8 = *(int *)(iVar8 + 0x20);
          if (iVar8 == 0) goto LAB_c0610e8e;
        }
        print_binder_transaction(param_1,"    outgoing transaction",iVar8);
      }
LAB_c0610e8e:
      for (piVar7 = *(int **)(iVar1 + 0x18); piVar7 != (int *)(iVar1 + 0x18);
          piVar7 = (int *)*piVar7) {
        print_binder_work(param_1,&DAT_c0757ce4,"    pending transaction",piVar7);
      }
      if ((param_3 == 0) && (iVar5 == *(int *)(param_1 + 0xc))) {
        *(undefined4 *)(param_1 + 0xc) = uVar6;
      }
      iVar1 = rb_next(iVar1);
    } while (iVar1 != 0);
  }
  for (iVar1 = rb_first(param_2 + 0xc); iVar1 != 0; iVar1 = rb_next(iVar1)) {
    if ((param_3 != 0) || ((int)((uint)*(byte *)(iVar1 + 0x28) << 0x1b) < 0)) {
      print_binder_node(param_1,iVar1 + -0x10);
    }
  }
  if (param_3 != 0) {
    for (iVar1 = rb_first(param_2 + 0x10); iVar1 != 0; iVar1 = rb_next(iVar1)) {
      if ((*(undefined4 **)(iVar1 + 0x24))[7] == 0) {
        pcVar2 = "dead ";
      }
      else {
        pcVar2 = "";
      }
      seq_printf(param_1,"  ref %d: desc %d %snode %d s %d w %d d %pK\n",*(undefined4 *)(iVar1 + -4)
                 ,*(undefined4 *)(iVar1 + 0x28),pcVar2,**(undefined4 **)(iVar1 + 0x24),
                 *(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x30),
                 *(undefined4 *)(iVar1 + 0x34));
    }
  }
  for (iVar1 = rb_first(param_2 + 0x58); iVar1 != 0; iVar1 = rb_next(iVar1)) {
    if (*(int *)(iVar1 + 0x10) == 0) {
      pcVar2 = "delivered";
    }
    else {
      pcVar2 = "active";
    }
    seq_printf(param_1,"%s %d: %pK size %zd:%zd %s\n","  buffer",*(uint *)(iVar1 + 0xc) >> 3,
               iVar1 + 0x20,*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),pcVar2);
  }
  for (piVar7 = *(int **)(param_2 + 0x6c); piVar7 != (int *)(param_2 + 0x6c);
      piVar7 = (int *)*piVar7) {
    print_binder_work(param_1,"  ","  pending transaction",piVar7);
  }
  if (*(int *)(param_2 + 0x140) != param_2 + 0x140) {
    seq_puts(param_1,"  has delivered dead binder\n");
  }
  if ((param_3 == 0) && (*(int *)(param_1 + 0xc) == iVar4)) {
    *(undefined4 *)(param_1 + 0xc) = uVar3;
  }
  return;
}

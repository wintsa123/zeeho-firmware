// 功能：proxy neighbour 队列处理：遍历代理队列的 skb，按出队时间检查是否仍在限制窗口内，把可处理的项释放/回退，并计算下一次唤醒的定时器时间。
// 名称：neigh_proxy_process
// 地址：0xc062f214
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_proxy_process(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  byte in_Q;
  uint in_cpsr;

  piVar1 = (int *)(param_1 + 0xf8);
  piVar2 = (int *)*piVar1;
  if (piVar2 == piVar1) {
    del_timer(param_1 + 0xe0);
    return;
  }
  iVar7 = 0;
  piVar4 = (int *)*piVar2;
  do {
    while (piVar6 = piVar4, iVar3 = piVar2[6] + 30000, 0 < iVar3) {
      if (iVar7 == 0 || iVar3 < iVar7) {
        iVar7 = iVar3;
      }
      piVar4 = (int *)*piVar6;
      piVar2 = piVar6;
      if (piVar1 == piVar6) goto LAB_c062f2aa;
    }
    iVar3 = *(int *)(param_1 + 0x100);
    iVar8 = piVar2[5];
    cVar11 = iVar3 != 0;
    cVar12 = SBORROW4(iVar3,1);
    iVar3 = iVar3 + -1;
    cVar9 = iVar3 < 0;
    cVar10 = iVar3 == 0;
    *(int *)(param_1 + 0x100) = iVar3;
    iVar3 = *piVar2;
    piVar4 = (int *)piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    if (*(int *)(param_1 + 0x24) == 0) {
LAB_c062f2c4:
      kfree_skb(piVar2);
    }
    else {
      uVar5 = *(uint *)(iVar8 + 0x30);
      cVar11 = (uVar5 & 2) != 0;
      iVar3 = uVar5 << 0x1f;
      cVar9 = iVar3 < 0;
      cVar10 = iVar3 == 0;
      if (!(bool)cVar9) goto LAB_c062f2c4;
      (**(code **)(param_1 + 0x24))();
    }
    param_2 = (uint)(byte)(cVar9 << 4 | cVar10 << 3 | cVar11 << 2 | cVar12 << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    piVar2 = *(int **)(iVar8 + 0x29c);
    *piVar2 = *piVar2 + -1;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    piVar4 = (int *)*piVar6;
    piVar2 = piVar6;
    in_cpsr = in_cpsr & 0xffffff00;
  } while (piVar1 != piVar6);
LAB_c062f2aa:
  del_timer(param_1 + 0xe0,param_2,piVar6,piVar4,param_4);
  if (iVar7 != 0) {
    mod_timer(param_1 + 0xe0,iVar7 + -30000);
  }
  return;
}

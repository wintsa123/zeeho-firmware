// 功能：统计并输出 /proc/slabinfo 的缓存信息：汇总 node partial/full 列表的 slabs 数与空闲对象数，核对计数一致后填充输出行
// 名称：get_slabinfo
// 地址：0xc048b860
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_slabinfo(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;

  piVar11 = *(int **)(param_1 + 0x58);
  if (piVar11 == (int *)0x0) {
    iVar2 = 0;
    iVar6 = 0;
    iVar8 = 0;
    iVar9 = 0;
    iVar10 = 0;
  }
  else {
    disableIRQinterrupts();
    piVar5 = (int *)*piVar11;
    iVar8 = piVar11[6];
    if (piVar11 == piVar5) {
      pcVar4 = (char *)0x0;
      iVar10 = 0;
      iVar2 = iVar8;
    }
    else {
      pcVar4 = (char *)0x0;
      iVar10 = 0;
      iVar2 = 0;
      do {
        iVar6 = piVar5[-2];
        if (((iVar6 == *(int *)(param_1 + 0x20)) || (iVar6 == 0)) && (pcVar4 == (char *)0x0)) {
          pcVar4 = "slabs_partial accounting error";
        }
        piVar5 = (int *)*piVar5;
        iVar10 = iVar10 + iVar6;
        iVar2 = iVar2 + 1;
      } while (piVar11 != piVar5);
      iVar2 = iVar8 - iVar2;
    }
    piVar5 = piVar11 + 4;
    piVar7 = (int *)*piVar5;
    if (piVar5 == piVar7) {
      iVar9 = iVar8;
    }
    else {
      iVar6 = 0;
      do {
        piVar1 = piVar7 + -2;
        piVar7 = (int *)*piVar7;
        iVar6 = iVar6 + 1;
        if (*piVar1 != 0 && pcVar4 == (char *)0x0) {
          pcVar4 = "slabs_free accounting error";
        }
      } while (piVar5 != piVar7);
      iVar2 = iVar2 - iVar6;
      iVar9 = iVar8 - iVar6;
    }
    iVar6 = 0;
    if ((int *)piVar11[10] != (int *)0x0) {
      iVar6 = *(int *)piVar11[10];
    }
    enableIRQinterrupts();
    iVar10 = iVar2 * *(int *)(param_1 + 0x20) + iVar10;
    iVar2 = *(int *)(param_1 + 0x20) * iVar8;
    if (piVar11[7] == iVar2 - iVar10) {
      if (pcVar4 == (char *)0x0) goto LAB_c048b93c;
      uVar3 = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "free_objects accounting error";
      }
      uVar3 = *(undefined4 *)(param_1 + 0x40);
    }
    printk(&DAT_c0754f24,uVar3,pcVar4);
  }
LAB_c048b93c:
  *param_2 = iVar10;
  param_2[1] = iVar2;
  param_2[2] = iVar9;
  param_2[3] = iVar8;
  param_2[4] = iVar6;
  param_2[5] = *(int *)(param_1 + 8);
  param_2[6] = *(int *)(param_1 + 4);
  param_2[7] = *(int *)(param_1 + 0xc);
  param_2[8] = *(int *)(param_1 + 0x20);
  param_2[9] = *(int *)(param_1 + 0x24);
  return;
}

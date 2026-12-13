// 功能：功能未能确认；可见对 pcpu_schedule_balance_work_part_0 的调用。
// 名称：pcpu_need_to_extend
// 地址：0xc0475bcc
// 组件：Linux
// 反编译器：Ghidra 12.2

int pcpu_need_to_extend(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  if (param_2 == 0) {
    iVar5 = *(int *)(param_1 + 0x14) + 0x40;
    if (iVar5 <= *(int *)(param_1 + 0x18)) {
      return 0;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(param_1 + 0x18);
    if (iVar4 < iVar5 + 0x20) {
      piVar6 = (int *)(param_1 + 0x20);
      if (piVar6 == (int *)*(int *)(param_1 + 0x20)) {
        *(undefined4 **)(param_1 + 0x20) = &DAT_c0818b9c;
        piVar2 = DAT_c0818ba0;
        cVar1 = DAT_c0800924;
        piVar3 = piVar6;
        *(int **)(param_1 + 0x24) = DAT_c0818ba0;
        DAT_c0818ba0 = piVar3;
        *piVar2 = (int)piVar6;
        if (cVar1 == '\0') {
          iVar4 = *(int *)(param_1 + 0x18);
          iVar5 = *(int *)(param_1 + 0x14);
        }
        else {
          pcpu_schedule_balance_work_part_0();
          iVar5 = *(int *)(param_1 + 0x14);
          iVar4 = *(int *)(param_1 + 0x18);
        }
      }
      iVar5 = iVar5 + 3;
      if (iVar4 < iVar5) {
        iVar4 = 0x10;
        if (0x10 < iVar5) {
          do {
            iVar4 = iVar4 * 2;
          } while (iVar4 < iVar5);
        }
      }
      else {
        iVar4 = 0;
      }
      return iVar4;
    }
    iVar5 = iVar5 + 3;
    if (iVar5 <= iVar4) {
      return 0;
    }
  }
  iVar4 = 0x10;
  if (iVar5 < 0x11) {
    return 0x10;
  }
  do {
    iVar4 = iVar4 * 2;
  } while (iVar4 < iVar5);
  return iVar4;
}

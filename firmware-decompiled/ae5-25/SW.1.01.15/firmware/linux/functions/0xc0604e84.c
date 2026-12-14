// 功能：释放报告描述：遍历 report_enum 中所有报告及字段，释放 field 的 usages/values 数组，清空 report 指针与计数。
// 名称：hid_close_report
// 地址：0xc0604e84
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_close_report(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;

  iVar6 = param_1 + 0x3c;
  piVar4 = (int *)(param_1 + 0x440);
  do {
    piVar1 = piVar4 + -0x100;
    do {
      piVar5 = piVar1;
      piVar1 = piVar5 + 1;
      iVar2 = *piVar1;
      if (iVar2 != 0) {
        puVar7 = (undefined4 *)(iVar2 + 0xc);
        uVar3 = 0;
        if (*(int *)(iVar2 + 0x410) != 0) {
          do {
            puVar7 = puVar7 + 1;
            uVar3 = uVar3 + 1;
            kfree(*puVar7);
          } while (uVar3 < *(uint *)(iVar2 + 0x410));
        }
        kfree(iVar2);
      }
    } while (piVar1 != piVar4);
    __memzero(piVar4 + -0x102,0x40c);
    piVar5 = piVar5 + 0x104;
    piVar4[-0x101] = iVar6;
    *(int *)(iVar6 + 4) = iVar6;
    iVar6 = iVar6 + 0x40c;
    piVar4 = piVar5;
  } while (piVar5 != (int *)(param_1 + 0x1064));
  kfree(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  kfree(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(uint *)(param_1 + 0xdc8) = *(uint *)(param_1 + 0xdc8) & 0xfffffffd;
  return;
}

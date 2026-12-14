// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffff00。
// 名称：FUN_0004139c
// 地址：0x4139c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004139c(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (*(int *)(param_1 + 8) < 2) {
    return 0;
  }
  pbVar3 = *(byte **)(param_1 + 4);
  iVar6 = 0;
  iVar8 = 0;
  iVar7 = 0;
  iVar9 = 0;
  pbVar4 = pbVar3 + 1;
  uVar5 = *pbVar3 - 0x100;
switchD_000413f2_caseD_16:
  pbVar1 = pbVar4;
  do {
    if (pbVar3 + *(int *)(param_1 + 8) + -1 == pbVar1) {
      uVar2 = 0;
      if (iVar9 != 0 && iVar7 != 0) {
        if (iVar8 == 0 || iVar6 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x33;
        }
      }
      return uVar2;
    }
    pbVar4 = pbVar1 + 1;
    uVar5 = (uint)*pbVar1 + uVar5 * 0x100;
    if ((uVar5 & 0xffffff00) != 0x100) goto switchD_000413f2_caseD_16;
    if ((uVar5 & 0x81) != 0) {
      return 0;
    }
    if ((*pbVar4 & 0xf8) != 0) {
      return 0;
    }
    switch((*pbVar1 & 0x7f) >> 1) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      goto switchD_000413f2_caseD_10;
    default:
      goto switchD_000413f2_caseD_16;
    case 0x20:
      iVar9 = iVar9 + 1;
      goto switchD_000413f2_caseD_16;
    case 0x21:
      iVar7 = iVar7 + 1;
      goto switchD_000413f2_caseD_16;
    case 0x22:
      iVar8 = iVar8 + 1;
      pbVar1 = pbVar4;
    }
  } while( true );
switchD_000413f2_caseD_10:
  iVar6 = iVar6 + 1;
  goto switchD_000413f2_caseD_16;
}

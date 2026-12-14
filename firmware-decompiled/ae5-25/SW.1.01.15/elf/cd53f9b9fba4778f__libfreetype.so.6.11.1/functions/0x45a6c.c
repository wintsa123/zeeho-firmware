// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045978，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045a6c
// 地址：0x45a6c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00045a6c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;

  if (param_7 == 0) {
    piVar4 = param_1 + 0x81;
  }
  else {
    piVar4 = param_1 + 0x183;
    param_1 = param_1 + 0x102;
  }
  *param_1 = 0;
  *piVar4 = 0;
  FUN_00045978();
  FUN_00045978(1,param_4,param_5,param_1,piVar4);
  iVar6 = *param_1;
  iVar9 = *piVar4;
  if (0 < iVar6) {
    piVar7 = param_1 + 1;
    iVar1 = iVar6;
    iVar2 = param_1[1];
    while (iVar1 != 1) {
      iVar8 = piVar7[8];
      iVar1 = iVar1 + -1;
      piVar7[3] = iVar2;
      iVar5 = piVar7[1] + iVar2;
      if (iVar8 - iVar2 < piVar7[1]) {
        piVar7[1] = iVar8 - iVar2;
        iVar5 = iVar8;
      }
      piVar7[2] = iVar5;
      piVar7 = piVar7 + 8;
      iVar2 = iVar8;
    }
    piVar7[3] = iVar2;
    piVar7[2] = iVar2 + piVar7[1];
  }
  if (0 < iVar9) {
    iVar1 = iVar9;
    piVar7 = piVar4 + 1;
    iVar2 = piVar4[1];
    while (iVar1 != 1) {
      piVar3 = piVar7 + 8;
      iVar1 = iVar1 + -1;
      iVar8 = iVar2 - *piVar3;
      iVar5 = piVar7[1];
      if (piVar7[1] < iVar8) {
        piVar7[1] = iVar8;
        iVar5 = iVar8;
      }
      piVar7[2] = iVar2;
      piVar7[3] = iVar5 + iVar2;
      piVar7 = piVar7 + 8;
      iVar2 = *piVar3;
    }
    piVar7[2] = iVar2;
    piVar7[3] = iVar2 + piVar7[1];
  }
  iVar1 = 2;
  piVar7 = param_1 + 1;
  while( true ) {
    if (iVar6 != 0) {
      iVar2 = piVar7[2];
      iVar6 = iVar6 + -1;
      piVar7[3] = piVar7[3] - param_6;
      if (iVar6 != 0) {
        piVar3 = piVar7;
        iVar5 = iVar6;
        do {
          iVar8 = piVar3[0xb] - iVar2;
          if (iVar8 < param_6 * 2) {
            iVar2 = iVar2 + iVar8 / 2;
            piVar3[0xb] = iVar2;
            piVar3[2] = iVar2;
          }
          else {
            piVar3[2] = iVar2 + param_6;
            piVar3[0xb] = piVar3[0xb] - param_6;
          }
          iVar5 = iVar5 + -1;
          iVar2 = piVar3[10];
          piVar3 = piVar3 + 8;
        } while (iVar5 != 0);
        piVar7 = piVar7 + iVar6 * 8;
      }
      piVar7[2] = iVar2 + param_6;
    }
    if (iVar1 == 1) break;
    iVar1 = 1;
    piVar7 = piVar4 + 1;
    iVar6 = iVar9;
  }
  return;
}

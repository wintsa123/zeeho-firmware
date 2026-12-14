// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003893c
// 地址：0x3893c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003893c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  if ((param_1 == 0) || (piVar2 = (int *)FUN_000252ba(0x58), piVar2 == (int *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    piVar2[0x14] = (int)(piVar2 + 0x14);
    piVar2[0x15] = (int)(piVar2 + 0x14);
    piVar5 = (int *)*param_2;
    piVar2[2] = param_1;
    piVar3 = piVar2 + 0xb;
    piVar7 = piVar5;
    do {
      piVar6 = piVar7 + 1;
      *piVar3 = *piVar7;
      piVar3 = piVar3 + 1;
      piVar7 = piVar6;
    } while (piVar6 != piVar5 + 5);
    piVar5 = (int *)param_2[1];
    piVar3 = piVar2 + 3;
    piVar7 = piVar5;
    do {
      piVar6 = piVar7 + 1;
      *piVar3 = *piVar7;
      piVar3 = piVar3 + 1;
      piVar7 = piVar6;
    } while (piVar6 != piVar5 + 8);
    piVar2[0x10] = param_2[2];
    piVar2[0x11] = param_2[3];
    piVar2[0x12] = param_2[4];
    piVar2[0x13] = param_2[5];
    iVar4 = *(int *)(param_1 + 0x14);
    *piVar2 = iVar4;
    piVar2[1] = param_1 + 0x14;
    *(int **)(iVar4 + 4) = piVar2;
    *(int **)(param_1 + 0x14) = piVar2;
    uVar1 = 0;
  }
  return uVar1;
}

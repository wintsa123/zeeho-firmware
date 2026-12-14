// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000139e8、VectorUnsignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014c90
// 地址：0x14c90
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00014c90(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint in_fpscr;
  undefined8 uVar7;

  iVar1 = FUN_000139e8();
  if ((iVar1 != 0) && (*(undefined4 *)(iVar1 + 0xc) = 6, 0 < param_3)) {
    iVar6 = 0;
    piVar2 = (int *)0x0;
    piVar3 = param_1;
    do {
      piVar5 = piVar3 + 1;
      iVar4 = *piVar3;
      piVar3 = (int *)FUN_000139e8();
      if (piVar3 != (int *)0x0) {
        piVar3[6] = iVar4;
        piVar3[7] = 0;
        uVar7 = VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        piVar3[3] = 4;
        piVar3[10] = param_2;
        *(undefined8 *)(piVar3 + 8) = uVar7;
      }
      if (iVar6 == 0) {
        *(int **)(iVar1 + 8) = piVar3;
      }
      else {
        *piVar2 = (int)piVar3;
        piVar3[1] = (int)piVar2;
      }
      iVar6 = iVar6 + 1;
      piVar2 = piVar3;
      piVar3 = piVar5;
    } while (param_1 + param_3 != piVar5);
  }
  return iVar1;
}

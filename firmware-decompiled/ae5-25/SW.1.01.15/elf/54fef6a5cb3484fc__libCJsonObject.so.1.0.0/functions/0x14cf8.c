// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000139e8、__aeabi_f2lz，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014cf8
// 地址：0x14cf8
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00014cf8(float *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  undefined8 uVar7;

  iVar1 = FUN_000139e8();
  if ((iVar1 != 0) && (*(undefined4 *)(iVar1 + 0xc) = 6, 0 < param_2)) {
    pfVar5 = param_1 + param_2;
    iVar4 = 0;
    piVar3 = (int *)0x0;
    do {
      fVar6 = *param_1;
      param_1 = param_1 + 1;
      piVar2 = (int *)FUN_000139e8();
      if (piVar2 != (int *)0x0) {
        piVar2[3] = 4;
        *(double *)(piVar2 + 8) = (double)fVar6;
        uVar7 = __aeabi_f2lz(fVar6);
        piVar2[10] = -1;
        *(undefined8 *)(piVar2 + 6) = uVar7;
      }
      if (iVar4 == 0) {
        *(int **)(iVar1 + 8) = piVar2;
      }
      else {
        *piVar3 = (int)piVar2;
        piVar2[1] = (int)piVar3;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar2;
    } while (pfVar5 != param_1);
  }
  return iVar1;
}

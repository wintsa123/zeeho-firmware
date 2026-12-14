// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、sincosf、FUN_41899bd6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41899bfc
// 地址：0x41899bfc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41899bfc(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  double dVar7;
  float fVar8;
  float fVar9;
  float local_28;
  float local_24 [3];

  iVar3 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x10);
  iVar6 = iVar3 + 1;
  iVar4 = *(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x14);
  iVar5 = iVar4 + 1;
  iVar2 = *(int *)(param_2 + 0x40);
  if (iVar3 < iVar4) {
    iVar3 = iVar6;
  }
  else {
    iVar3 = iVar5;
  }
  iVar4 = *(int *)(param_2 + 0x50);
  if (*(char *)(param_2 + 0x4c) == '\0') {
    iVar4 = iVar2 - iVar4;
  }
  iVar1 = *(int *)(param_2 + 0x3c);
  if (iVar1 == iVar2) {
    fVar8 = 1.5707964;
  }
  else {
    fVar8 = (float)VectorSignedToFloat(iVar2 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (*(char *)(param_2 + 100) == '\0') {
      fVar9 = (float)VectorSignedToFloat((iVar4 - iVar1) * 10,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (25.132742 - (fVar9 * 3.1415927) / fVar8) / 6.0;
    }
    else {
      fVar9 = (float)VectorSignedToFloat((iVar4 - iVar1) * 2,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = 4.712389 - (fVar9 * 3.1415927) / fVar8;
    }
  }
  sincosf(fVar8,local_24,&local_28);
  iVar2 = FUN_41899bd6(iVar3 / 2);
  dVar7 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat((iVar3 / 2 - iVar2) + -3,(byte)(in_fpscr >> 0x16) & 3);
  return (float)(dVar7 * 0.5) + local_28 * fVar8 * param_1;
}

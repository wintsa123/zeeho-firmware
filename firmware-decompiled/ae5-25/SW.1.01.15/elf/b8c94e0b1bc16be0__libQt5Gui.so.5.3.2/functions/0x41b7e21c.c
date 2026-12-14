// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorFloatToSignedFixed，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b7e21c
// 地址：0x41b7e21c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b7e21c(int *param_1,undefined8 *param_2,int *param_3,int param_4,int param_5,int param_6
                  )

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;

  iVar4 = 0;
  piVar2 = (int *)(param_5 + 4);
  fVar6 = (float)((ulonglong)*param_2 >> 0x20);
  iVar9 = VectorFloatToSignedFixed(*(undefined4 *)param_2,0x20,6);
  iVar5 = VectorFloatToSignedFixed((float)*param_2 + *(float *)(param_2 + 1),0x20,6);
  iVar8 = VectorFloatToSignedFixed(fVar6,0x20,6);
  iVar7 = VectorFloatToSignedFixed(fVar6 + *(float *)((int)param_2 + 0xc),0x20,6);
  for (; iVar4 < param_6; iVar4 = iVar4 + 1) {
    (**(code **)(*param_3 + 0x70))(&local_50,param_3,*(undefined4 *)(param_4 + iVar4 * 4));
    if ((((local_50 + piVar2[-1] < iVar5) && (iVar9 < local_50 + piVar2[-1] + local_48)) &&
        (local_4c + *piVar2 < iVar7)) && (iVar8 < local_4c + *piVar2 + local_44)) break;
    piVar2 = piVar2 + 2;
  }
  param_5 = param_5 + param_6 * 8;
  while (iVar3 = param_6 + -1, iVar4 < iVar3) {
    (**(code **)(*param_3 + 0x70))(&local_50,param_3,*(undefined4 *)(param_4 + iVar3 * 4));
    iVar1 = local_50 + *(int *)(param_5 + -8);
    if (((iVar1 < iVar5) && (iVar9 < iVar1 + local_48)) &&
       ((iVar1 = local_4c + *(int *)(param_5 + -4), iVar1 < iVar7 && (iVar8 < iVar1 + local_44))))
    break;
    param_5 = param_5 + -8;
    param_6 = iVar3;
  }
  *param_1 = iVar4;
  param_1[1] = param_6;
  return param_1;
}

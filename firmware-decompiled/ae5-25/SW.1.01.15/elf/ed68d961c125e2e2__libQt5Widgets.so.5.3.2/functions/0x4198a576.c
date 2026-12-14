// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QVector2D::length、FUN_41988e3c、QVector2D::normalized、FUN_4198a0c8，读写参数对象字段。
// 名称：FUN_4198a576
// 地址：0x4198a576
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198a576(int param_1,undefined4 *param_2,undefined4 *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;

  iVar1 = *(int *)(param_1 + 0x10);
  fVar2 = (float)QVector2D::length();
  fVar5 = *(float *)(iVar1 + 0x14);
  fVar3 = (float)FUN_41988e3c(0,iVar1 + 0x10);
  fVar5 = (fVar2 + fVar2) / (fVar5 * fVar3);
  uVar4 = QVector2D::normalized();
  fVar3 = param_4[1];
  fVar2 = *(float *)(iVar1 + 0x14);
  FUN_4198a0c8(*param_2,*param_3,fVar5,*param_4 * (float)uVar4 * fVar5 * fVar5 * 0.5 * fVar2,param_1
               ,1);
  FUN_4198a0c8(param_2[1],param_3[1],fVar5,
               fVar3 * (float)((ulonglong)uVar4 >> 0x20) * fVar5 * fVar5 * 0.5 * fVar2,param_1,2);
  return;
}

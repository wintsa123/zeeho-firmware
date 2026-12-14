// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198bd00、FUN_41989f1c、QEasingCurve::type，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198a01c
// 地址：0x4198a01c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198a01c(undefined4 param_1,float param_2,float param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;

  if (param_5 == 1) {
    iVar1 = param_4 + 0x80;
  }
  else {
    iVar1 = param_4 + 0x84;
  }
  FUN_4198bd00(iVar1);
  if (param_5 == 1) {
    fVar4 = *(float *)(param_4 + 0x34);
    fVar3 = *(float *)(param_4 + 0x3c);
  }
  else {
    fVar4 = *(float *)(param_4 + 0x38);
    fVar3 = *(float *)(param_4 + 0x40);
  }
  fVar4 = fVar4 + fVar3;
  fVar3 = (param_3 - fVar4) * 0.5;
  FUN_41989f1c(param_2 * 0.3,0x3f800000,fVar4,fVar3,fVar4 + fVar3,param_4,param_6,1,param_5);
  uVar2 = QEasingCurve::type();
  FUN_41989f1c(param_2 * 0.7,0x3f800000,fVar4 + fVar3,fVar3,param_3,param_4,param_6,uVar2,param_5);
  return;
}

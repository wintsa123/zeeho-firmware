// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188a994、FUN_4195f890、QMatrix4x4::toTransform、QTransform::translate、QTransform::rotate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4195fa24
// 地址：0x4195fa24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTransform * FUN_4195fa24(QTransform *param_1,QTransform *param_2,QTransform *param_3)

{
  int iVar1;
  int *piVar2;
  QTransform *this;
  int iVar3;
  int iVar4;
  QTransform aQStack_bc [44];
  QTransform aQStack_90 [44];
  undefined1 auStack_64 [72];

  if (param_2[0x40] == (QTransform)0x0) {
    this = aQStack_bc;
    FUN_4188a994(this);
    if (*(int *)(*(int *)(param_2 + 0x3c) + 0xc) != *(int *)(*(int *)(param_2 + 0x3c) + 8)) {
      FUN_4195f890(auStack_64);
      iVar1 = 0;
      while( true ) {
        iVar4 = *(int *)(param_2 + 0x3c);
        if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar1) break;
        iVar3 = *(int *)(iVar4 + 8) + iVar1;
        iVar1 = iVar1 + 1;
        piVar2 = *(int **)(iVar4 + iVar3 * 4 + 0x10);
        (**(code **)(*piVar2 + 0x30))(piVar2,auStack_64);
      }
      QMatrix4x4::toTransform();
      QTransform::operator*=(this,aQStack_90);
    }
    QTransform::translate(*(float *)(param_2 + 0x34),*(float *)(param_2 + 0x38));
    QTransform::rotate(*(undefined4 *)(param_2 + 0x30),this,2);
    QTransform::scale(*(float *)(param_2 + 0x2c),*(float *)(param_2 + 0x2c));
    QTransform::translate(-*(float *)(param_2 + 0x34),-*(float *)(param_2 + 0x38));
    if (param_3 != (QTransform *)0x0) {
      QTransform::operator*=(this,param_3);
    }
  }
  else if ((param_3 == (QTransform *)0x0) || (iVar1 = QTransform::isIdentity(param_3), iVar1 != 0))
  {
    this = param_2;
  }
  else {
    iVar1 = QTransform::isIdentity(param_2);
    if (iVar1 == 0) {
      QTransform::operator*(param_1,param_2);
      return param_1;
    }
    this = param_3;
  }
  FUN_4188a994(param_1,this);
  return param_1;
}

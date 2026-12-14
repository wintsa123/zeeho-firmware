// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStringRef::mid、QStringRef::toInt、FUN_414f5522、QStringRef::toLong、VectorSignedToFloat，操作全局量 LAB_414f209a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f1eec
// 地址：0x414f1eec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414f1eec(int param_1,int param_2,undefined1 *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  double dVar8;
  int iVar9;
  float __x;
  double dVar10;
  bool local_3d;
  undefined4 local_3c [2];
  int local_34;

  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 < 5) {
    return 0xffffffff;
  }
  iVar6 = 0;
  local_3d = false;
  QStringRef::mid((int)local_3c,param_1);
  iVar2 = QStringRef::toInt((QStringRef *)local_3c,&local_3d,10);
  if (local_3d == false) {
    return 0xffffffff;
  }
  QStringRef::mid((int)local_3c,param_1);
  iVar3 = QStringRef::toInt((QStringRef *)local_3c,&local_3d,10);
  if (local_3d == false) {
    return 0xffffffff;
  }
  if (iVar5 == 5) {
    iVar9 = 0;
    goto LAB_414f209a;
  }
  sVar1 = FUN_414f5522(param_1,5);
  if ((sVar1 == 0x2c) || (sVar1 = FUN_414f5522(param_1,5), sVar1 == 0x2e)) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
    QStringRef::mid((int)local_3c,param_1);
    uVar4 = QStringRef::toLong((QStringRef *)local_3c,&local_3d,10);
    if (local_3d == false) {
      return 0xffffffff;
    }
    dVar8 = (double)VectorSignedToFloat(local_34,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = pow(10.0,dVar8);
    dVar10 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    __x = (float)(dVar10 / dVar8) * 60.0;
    fVar7 = floorf(__x);
    iVar9 = (int)fVar7;
    uVar4 = SUB84((double)(__x - fVar7) * 1000.0,0);
  }
  else {
    QStringRef::mid((int)local_3c,param_1);
    iVar9 = QStringRef::toInt((QStringRef *)local_3c,&local_3d,10);
    if (local_3d == false) {
      return 0xffffffff;
    }
    if (iVar5 < 9) goto LAB_414f209a;
    sVar1 = FUN_414f5522(param_1,8);
    if ((sVar1 != 0x2c) && (sVar1 = FUN_414f5522(param_1,8), sVar1 != 0x2e)) {
      iVar6 = 0;
      goto LAB_414f209a;
    }
    QStringRef::mid((int)local_3c,param_1);
    uVar4 = 0;
    if (local_34 != 0) {
      uVar4 = QStringRef::toInt((QStringRef *)local_3c,&local_3d,10);
    }
    if (local_3d == false) {
      return 0xffffffff;
    }
    dVar8 = (double)VectorSignedToFloat(local_34,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = pow(10.0,dVar8);
    dVar10 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = SUB84((dVar10 / dVar8) * 1000.0,0);
  }
  iVar6 = FUN_414f547c(uVar4);
  if (0x3e6 < iVar6) {
    iVar6 = 999;
  }
LAB_414f209a:
  if (((param_2 == 1) && (iVar2 == 0x18)) && ((iVar9 == 0 && iVar6 == 0) && iVar3 == 0)) {
    if (param_3 == (undefined1 *)0x0) {
      iVar2 = 0;
    }
    else {
      *param_3 = 1;
      iVar2 = 0;
    }
  }
  QTime::QTime((QTime *)local_3c,iVar2,iVar3,iVar9,iVar6);
  return local_3c[0];
}

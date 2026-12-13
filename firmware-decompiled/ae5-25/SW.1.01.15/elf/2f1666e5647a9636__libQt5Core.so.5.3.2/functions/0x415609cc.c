// 功能：QTemporaryFile：创建 NativeFile。
// 名称：createNativeFile
// 地址：0x415609cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::createNativeFile(QFile&) */

QTemporaryFile * QTemporaryFile::createNativeFile(QFile *param_1)

{
  int *piVar1;
  int iVar2;
  QTemporaryFile *this;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;

  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0x14))();
  this = (QTemporaryFile *)0x0;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x54))(piVar1,0xff00000);
    if (iVar2 << 10 < 0) {
      this = (QTemporaryFile *)0x0;
    }
    else {
      iVar2 = QIODevice::isOpen((QIODevice *)param_1);
      if (iVar2 == 0) {
        (**(code **)(*(int *)param_1 + 0x34))(param_1,1);
        uVar4 = 0;
      }
      else {
        uVar4 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      }
      this = operator_new(8);
      QTemporaryFile(this);
      open(this,3);
      (**(code **)(*(int *)param_1 + 0x44))(param_1,*(code **)(*(int *)param_1 + 0x44),0,0);
      while (lVar5 = QIODevice::read((char *)param_1,0x400),
            (int)(uint)((int)lVar5 == 0) <= (int)((ulonglong)lVar5 >> 0x20)) {
        QIODevice::write((char *)this,lVar5);
      }
      (**(code **)(*(int *)this + 0x44))(this,*(code **)(*(int *)this + 0x44),0,0);
      if (iVar2 == 0) {
        (**(code **)(*(int *)param_1 + 0x38))(param_1);
      }
      else {
        pcVar3 = *(code **)(*(int *)param_1 + 0x44);
        (*pcVar3)(param_1,pcVar3,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      }
    }
  }
  return this;
}

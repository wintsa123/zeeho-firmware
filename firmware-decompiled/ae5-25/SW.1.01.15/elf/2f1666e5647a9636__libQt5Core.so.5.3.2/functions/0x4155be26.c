// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4157862e、FUN_41556758、FUN_41578654、FUN_4155d258、QMetaObject::tr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155be26
// 地址：0x4155be26
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4155be26(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  QIODevice *this;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  QString aQStack_2c [8];

  iVar5 = param_1 + 0x108;
  if (*(int *)(param_1 + 300) == -1) {
    return 0;
  }
  this = *(QIODevice **)(param_1 + 4);
  lVar9 = FUN_4157862e();
  iVar7 = param_1 + 0x114;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  iVar2 = (int)lVar9;
  uVar3 = FUN_41556758(iVar7,iVar2);
  lVar10 = FUN_41578654(param_1,iVar5,uVar3);
  iVar4 = (int)lVar10;
  if ((int)((ulonglong)lVar10 >> 0x20) < (int)(uint)(iVar4 == 0)) {
    FUN_4155d258(iVar7,iVar2);
    if (lVar10 == -2) {
      return 0;
    }
    if (lVar10 == -1) {
      *(undefined4 *)(param_1 + 0x8c) = 3;
      QMetaObject::tr((char *)aQStack_2c,(char *)&QProcess::staticMetaObject,0x4167dad8);
      QIODevice::setErrorString(this,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
      QProcess::error((QProcess *)this,*(undefined4 *)(param_1 + 0x8c));
      return 0;
    }
    if (lVar10 == 0) {
      if (*(QSocketNotifier **)(param_1 + 0x110) != (QSocketNotifier *)0x0) {
        QSocketNotifier::setEnabled(*(QSocketNotifier **)(param_1 + 0x110),false);
      }
      FUN_4157862a(param_1,iVar5);
      return 0;
    }
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x134);
  uVar8 = (uVar6 & 7) >> 2;
  if ((int)(uVar6 << 0x1d) < 0) {
    FUN_4155d258(iVar7,iVar4,uVar6,iVar7,lVar9);
    return 0;
  }
  FUN_4155d258(iVar7,iVar2 - iVar4,uVar6,iVar7,lVar9);
  if ((*(int *)(param_1 + 0x80) == 0) == (param_1 + 0xd8 == iVar5)) {
    bVar1 = *(byte *)(param_1 + 0xa5);
    uVar8 = (uint)bVar1;
    if (uVar8 == 0) {
      *(undefined1 *)(param_1 + 0xa5) = 1;
      QIODevice::readyRead(this);
      *(byte *)(param_1 + 0xa5) = bVar1;
      uVar8 = 1;
    }
  }
  if (param_1 + 0xd8 == iVar5) {
    QProcess::readyReadStandardOutput();
    return uVar8;
  }
  QProcess::readyReadStandardError(this,0);
  return uVar8;
}

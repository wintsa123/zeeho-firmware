// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、FUN_4157862e、FUN_41556758、FUN_41578654、FUN_4155d258，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4155be20
// 地址：0x4155be20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4155be04) */

uint FUN_4155be20(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  QIODevice *this;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  QString aQStack_2c [8];

  if (*(int *)(param_1 + 0xfc) == -1) {
    return 0;
  }
  this = *(QIODevice **)(param_1 + 4);
  lVar8 = FUN_4157862e();
  iVar6 = param_1 + 0xe4;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  iVar2 = (int)lVar8;
  uVar3 = FUN_41556758(iVar6,iVar2);
  lVar9 = FUN_41578654(param_1,param_1 + 0xd8,uVar3);
  iVar4 = (int)lVar9;
  if ((int)((ulonglong)lVar9 >> 0x20) < (int)(uint)(iVar4 == 0)) {
    FUN_4155d258(iVar6,iVar2);
    if (lVar9 == -2) {
      return 0;
    }
    if (lVar9 == -1) {
      *(undefined4 *)(param_1 + 0x8c) = 3;
      QMetaObject::tr((char *)aQStack_2c,(char *)&QProcess::staticMetaObject,0x4167dad8);
      QIODevice::setErrorString(this,aQStack_2c);
      FUN_414d7bdc(aQStack_2c);
      QProcess::error((QProcess *)this,*(undefined4 *)(param_1 + 0x8c));
      return 0;
    }
    if (lVar9 == 0) {
      if (*(QSocketNotifier **)(param_1 + 0xe0) != (QSocketNotifier *)0x0) {
        QSocketNotifier::setEnabled(*(QSocketNotifier **)(param_1 + 0xe0),false);
      }
      FUN_4157862a(param_1,param_1 + 0xd8);
      return 0;
    }
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x104);
  uVar7 = (uVar5 & 7) >> 2;
  if ((int)(uVar5 << 0x1d) < 0) {
    FUN_4155d258(iVar6,iVar4,uVar5,iVar6,lVar8);
    return 0;
  }
  FUN_4155d258(iVar6,iVar2 - iVar4,uVar5,iVar6,lVar8);
  if (*(int *)(param_1 + 0x80) == 0) {
    bVar1 = *(byte *)(param_1 + 0xa5);
    uVar7 = (uint)bVar1;
    if (uVar7 == 0) {
      *(undefined1 *)(param_1 + 0xa5) = 1;
      QIODevice::readyRead(this);
      *(byte *)(param_1 + 0xa5) = bVar1;
      uVar7 = 1;
    }
  }
  QProcess::readyReadStandardOutput();
  return uVar7;
}

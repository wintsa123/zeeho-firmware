// 功能：实现 waitForStarted：执行同步、等待或加解锁操作；调用 QProcess::waitForStarted、FUN_415b87aa、QMetaObject::tr、QIODevice::setErrorString、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：waitForStarted
// 地址：0x4155ab8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::waitForStarted(int) */

uint __thiscall QProcess::waitForStarted(QProcess *this,int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  QIODevice *this_00;
  uint uVar6;
  QString aQStack_9c [4];
  uint auStack_98 [33];

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x90) != 1) {
    return (uint)(*(int *)(iVar1 + 0x90) == 2);
  }
  this_00 = *(QIODevice **)(iVar1 + 4);
  iVar3 = 0;
  puVar2 = auStack_98;
  do {
    iVar3 = iVar3 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (iVar3 != 0x20);
  uVar5 = *(uint *)(iVar1 + 0x144);
  uVar6 = uVar5 & 0x1f;
  uVar4 = uVar5;
  if ((int)uVar5 < 0) {
    uVar4 = uVar5 + 0x1f;
  }
  if (-1 < (int)-uVar5) {
    uVar6 = -(-uVar5 & 0x1f);
  }
  auStack_98[(int)uVar4 >> 5] = 1 << (uVar6 & 0xff) | auStack_98[(int)uVar4 >> 5];
  iVar3 = FUN_415b87aa(uVar5 + 1,auStack_98,0,param_1);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar1 + 0x8c) = 2;
    QMetaObject::tr((char *)aQStack_9c,(char *)&staticMetaObject,0x41684d0d);
    QIODevice::setErrorString(this_00,aQStack_9c);
    FUN_414d7bdc(aQStack_9c);
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_4155acee(iVar1);
  }
  return uVar6;
}

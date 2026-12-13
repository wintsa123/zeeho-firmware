// 功能：QFileDevice：写入 数据。
// 名称：writeData
// 地址：0x41556204
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::writeData(char const*, long long) */

longlong QFileDevice::writeData(char *param_1,longlong param_2)

{
  int iVar1;
  undefined1 *__dest;
  undefined1 *in_r1;
  uint uVar2;
  uint __n;
  int iVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  char *pcVar7;
  QString aQStack_1c [4];

  iVar1 = (int)((ulonglong)param_2 >> 0x20);
  __n = (uint)param_2;
  iVar4 = *(int *)(param_1 + 4);
  pcVar7 = param_1;
  unsetError();
  *(undefined1 *)(iVar4 + 0xb0) = 1;
  if (-1 < *(int *)(iVar4 + 0x40) << 0x1a) {
    uVar2 = *(uint *)(iVar4 + 0x98);
    iVar3 = iVar1 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(__n,uVar2);
    bVar5 = 0x4000 < __n + uVar2;
    if (((int)(-(uint)bVar5 - iVar3) < 0 != (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)bVar5))) &&
       (iVar3 = flush((QFileDevice *)param_1), iVar3 == 0)) {
      return -1;
    }
    iVar3 = -(uint)(0x4000 < __n) - iVar1;
    if (iVar3 < 0 == (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)(0x4000 < __n)))) {
      __dest = (undefined1 *)FUN_41556758(iVar4 + 0x84,__n,0x4000,iVar3,pcVar7);
      if (param_2 == 1) {
        *__dest = *in_r1;
        return 1;
      }
      memcpy(__dest,in_r1,__n);
      return param_2;
    }
  }
  lVar6 = (**(code **)(**(int **)(iVar4 + 0x80) + 0x84))();
  if (lVar6 < 0) {
    iVar1 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(iVar4 + 0x80));
    if (iVar1 == 8) {
      iVar1 = 2;
    }
    QAbstractFileEngine::errorString();
    *(int *)(iVar4 + 0xac) = iVar1;
    QString::operator=((QString *)(iVar4 + 0x44),aQStack_1c);
    FUN_414d7bdc(aQStack_1c);
  }
  return lVar6;
}

// 功能：QFileDevice：读取 数据。
// 名称：readData
// 地址：0x4155609e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::readData(char*, long long) */

longlong QFileDevice::readData(char *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  QString aQStack_24 [4];

  iVar3 = (int)((ulonglong)param_2 >> 0x20);
  if (param_2 == 0) {
    lVar6 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    unsetError();
    iVar1 = FUN_415568ca(iVar4);
    if (iVar1 == 0) {
      lVar6 = -1;
    }
    else {
      lVar6 = (**(code **)(**(int **)(iVar4 + 0x80) + 0x7c))();
      iVar1 = (int)((ulonglong)lVar6 >> 0x20);
      if (lVar6 < 0) {
        iVar2 = QAbstractFileEngine::error(*(QAbstractFileEngine **)(iVar4 + 0x80));
        if (iVar2 == 8) {
          iVar2 = 1;
        }
        QAbstractFileEngine::errorString();
        *(int *)(iVar4 + 0xac) = iVar2;
        QString::operator=((QString *)(iVar4 + 0x44),aQStack_24);
        FUN_414d7bdc(aQStack_24);
      }
      bVar5 = (uint)lVar6 < (uint)param_2;
      if ((int)((iVar1 - iVar3) - (uint)bVar5) < 0 !=
          (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar5))) {
        *(undefined8 *)(iVar4 + 0xa0) = 0;
      }
    }
  }
  return lVar6;
}

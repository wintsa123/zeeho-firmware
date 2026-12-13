// 功能：功能未能确认；可见对 unsetError、QAbstractFileEngine::map 的调用。
// 名称：map
// 地址：0x41555c5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::map(long long, long long, QFileDevice::MemoryMapFlags) */

int QFileDevice::map(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  QString aQStack_1c [8];

  piVar3 = *(int **)(param_1 + 4);
  iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3);
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(*(int *)piVar3[0x20] + 0x8c))((int *)piVar3[0x20],2), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    unsetError();
    iVar1 = QAbstractFileEngine::map
                      (piVar3[0x20],extraout_r1,param_3,param_4,param_5,param_6,param_7);
    if (iVar1 == 0) {
      iVar2 = QAbstractFileEngine::error((QAbstractFileEngine *)piVar3[0x20]);
      QAbstractFileEngine::errorString();
      piVar3[0x2b] = iVar2;
      QString::operator=((QString *)(piVar3 + 0x11),aQStack_1c);
      FUN_414d7bdc(aQStack_1c);
    }
  }
  return iVar1;
}

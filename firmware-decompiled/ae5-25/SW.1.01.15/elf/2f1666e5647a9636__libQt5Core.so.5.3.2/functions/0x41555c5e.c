// 功能：实现 map：处理相关业务逻辑；调用 QFileDevice::map、unsetError、QAbstractFileEngine::map、QAbstractFileEngine::error、QAbstractFileEngine::errorString，根据条件分支处理，读写参数对象字段，返回处理结果。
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

// 功能：功能未能确认；可见对 QIODevice::setOpenMode、QFile::open 的调用。
// 名称：open
// 地址：0x4156096c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::open(QFlags<QIODevice::OpenModeFlag>) */

int QTemporaryFile::open(QFile *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  QFile *pQVar5;
  int local_1c;
  undefined4 uStack_18;

  piVar4 = *(int **)(param_1 + 4);
  pQVar5 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  if (*(int *)(piVar4[0x2d] + 4) != 0) {
    (**(code **)(*piVar4 + 0x14))(piVar4);
    iVar1 = FUN_4156023a();
    if (iVar1 != 0) {
      QIODevice::setOpenMode((QIODevice *)param_1,param_2);
      return iVar1;
    }
  }
  iVar1 = QFile::open(param_1,param_2);
  if (iVar1 != 0) {
    pcVar2 = *(code **)(*(int *)piVar4[0x20] + 0x5c);
    (*pcVar2)(&local_1c,(int *)piVar4[0x20],0,pcVar2,pQVar5);
    iVar3 = piVar4[0x2d];
    piVar4[0x2d] = local_1c;
    local_1c = iVar3;
    FUN_414d7bdc(&local_1c);
  }
  return iVar1;
}

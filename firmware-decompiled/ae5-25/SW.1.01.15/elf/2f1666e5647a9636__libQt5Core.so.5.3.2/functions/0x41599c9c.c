// 功能：功能未能确认；可见对 QElapsedTimer::start、QElapsedTimer::elapsed 的调用。
// 名称：processEvents
// 地址：0x41599c9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::processEvents(QFlags<QEventLoop::ProcessEventsFlag>, int) */

void QCoreApplication::processEvents
               (uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  iVar1 = FUN_414e1770(1);
  if (*(int *)(iVar1 + 0x28) != 0) {
    iVar3 = (int)param_2 >> 0x1f;
    QElapsedTimer::start((QElapsedTimer *)&uStack_28);
    do {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x28) + 0x30))
                        (*(int **)(iVar1 + 0x28),param_1 & 0xfffffffb);
      if (iVar2 == 0) {
        return;
      }
      uVar5 = QElapsedTimer::elapsed((QElapsedTimer *)&uStack_28);
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      bVar4 = param_2 < (uint)uVar5;
    } while ((int)((iVar3 - iVar2) - (uint)bVar4) < 0 ==
             (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar4)));
  }
  return;
}

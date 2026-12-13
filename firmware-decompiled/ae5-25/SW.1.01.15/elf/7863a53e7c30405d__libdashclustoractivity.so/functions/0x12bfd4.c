// 功能：功能未能确认；可见对 __aeabi_idivmod、QWidget::update 的调用。
// 名称：slot_Debug
// 地址：0x12bfd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::slot_Debug() */

void __thiscall RideDataInfo::slot_Debug(RideDataInfo *this)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int iVar3;

  for (iVar3 = 0;
      iVar3 < *(int *)(*(int *)(this + 0x6c) + 0xc) - *(int *)(*(int *)(this + 0x6c) + 8);
      iVar3 = iVar3 + 1) {
    puVar1 = (undefined4 *)
             QList<RideDataInfo::InfoType>::operator[]
                       ((QList<RideDataInfo::InfoType> *)(this + 0x6c),iVar3);
    switch(*puVar1) {
    case 0:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0x94) = (*piVar2 * DAT_0213689c) / 100;
      break;
    case 1:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0x9c) = (*piVar2 * DAT_0213689c) / 100;
      break;
    case 2:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0xa4) = (*piVar2 * DAT_0213689c) / 100;
      break;
    case 3:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0xa0) = (*piVar2 * DAT_0213689c) / 100;
      break;
    case 4:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0xa8) = (*piVar2 * DAT_0213689c) / 100;
      break;
    case 5:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0x98) = (*piVar2 * DAT_0213689c) / 100;
    }
  }
  __aeabi_idivmod(DAT_0213689c + 1,0x65);
  DAT_0213689c = extraout_r1;
  QWidget::update();
  return;
}

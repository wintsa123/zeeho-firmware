// 功能：QGestureEvent：设置 Accepted。
// 名称：setAccepted
// 地址：0x4188c3b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::setAccepted(Qt::GestureType, bool) */

void __thiscall QGestureEvent::setAccepted(QGestureEvent *this,uint param_2,undefined1 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint local_1c [2];

  this[10] = (QGestureEvent)((byte)this[10] & 0xfb);
  local_1c[0] = param_2;
  FUN_4188cc7a(this + 0x14);
  iVar2 = FUN_4188cc32(*(undefined4 *)(this + 0x14),local_1c);
  if (iVar2 == 0) {
    FUN_4188cc7a(this + 0x14);
    uVar1 = local_1c[0];
    iVar3 = *(int *)(this + 0x14);
    iVar6 = *(int *)(iVar3 + 0xc);
    iVar5 = iVar3 + 8;
    while (iVar4 = iVar6, iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < local_1c[0]) {
        iVar6 = *(int *)(iVar4 + 8);
      }
      else {
        iVar6 = *(int *)(iVar4 + 4);
        iVar2 = iVar4;
      }
      iVar5 = iVar4;
    }
    if ((iVar2 == 0) || (local_1c[0] < *(uint *)(iVar2 + 0xc))) {
      iVar2 = QMapDataBase::createNode(iVar3,0x14,(QMapNodeBase *)0x4,SUB41(iVar5,0));
      *(uint *)(iVar2 + 0xc) = uVar1;
      *(undefined1 *)(iVar2 + 0x10) = 0;
    }
    else {
      *(undefined1 *)(iVar2 + 0x10) = 0;
    }
  }
  *(undefined1 *)(iVar2 + 0x10) = param_3;
  return;
}

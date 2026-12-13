// 功能：QAbstractTextDocumentLayout：注销 Handler。
// 名称：unregisterHandler
// 地址：0x41b352f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::unregisterHandler(int, QObject*) */

void __thiscall
QAbstractTextDocumentLayout::unregisterHandler
          (QAbstractTextDocumentLayout *this,int param_1,QObject *param_2)

{
  int *piVar1;
  QObject *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;

  iVar5 = *(int *)(this + 4);
  iVar3 = iVar5 + 0x40;
  local_1c = param_1;
  FUN_41b356e8(iVar3);
  piVar1 = (int *)FUN_41b357e0(iVar3,&local_1c,0);
  iVar4 = *piVar1;
  FUN_41b356e8(iVar3);
  if (*(int *)(iVar5 + 0x40) != iVar4) {
    if (param_2 != (QObject *)0x0) {
      pQVar2 = (QObject *)FUN_41ae3b82(iVar4 + 0x10);
      if (param_2 != pQVar2) {
        return;
      }
      QObject::disconnect(pQVar2,"2destroyed(QObject*)",(QObject *)this,
                          "1_q_handlerDestroyed(QObject*)");
    }
    FUN_41b35738(iVar3,iVar4);
  }
  return;
}

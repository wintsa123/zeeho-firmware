// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach_grow、QTouchEvent::TouchPoint::TouchPoint、FUN_41ad6ab4、FUN_41ad82b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ada57e
// 地址：0x41ada57e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ada57e(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  TouchPoint *pTVar4;
  TouchPoint *this;
  int iVar5;
  TouchPoint *pTVar6;
  int local_24;

  pTVar4 = (TouchPoint *)(*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
  local_24 = param_2;
  uVar1 = QListData::detach_grow(param_1,(int)&local_24);
  iVar3 = *param_1 + 0x10;
  iVar2 = *(int *)(*param_1 + 8);
  iVar5 = iVar2 + local_24;
  pTVar6 = pTVar4;
  for (this = (TouchPoint *)(iVar3 + iVar2 * 4); (TouchPoint *)(iVar3 + iVar5 * 4) != this;
      this = this + 4) {
    QTouchEvent::TouchPoint::TouchPoint(this,pTVar6);
    pTVar6 = pTVar6 + 4;
  }
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xc);
  pTVar4 = pTVar4 + local_24 * 4;
  for (pTVar6 = (TouchPoint *)(iVar2 + 0x10 + (param_3 + local_24 + *(int *)(iVar2 + 8)) * 4);
      (TouchPoint *)(iVar2 + 0x10 + iVar3 * 4) != pTVar6; pTVar6 = pTVar6 + 4) {
    QTouchEvent::TouchPoint::TouchPoint(pTVar6,pTVar4);
    pTVar4 = pTVar4 + 4;
  }
  iVar2 = FUN_41ad6ab4(uVar1);
  if (iVar2 == 0) {
    FUN_41ad82b8(uVar1);
  }
  return *param_1 + 0x10 + (local_24 + *(int *)(*param_1 + 8)) * 4;
}

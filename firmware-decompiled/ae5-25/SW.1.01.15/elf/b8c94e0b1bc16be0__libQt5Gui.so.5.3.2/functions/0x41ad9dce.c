// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6a76、QListData::detach、QTouchEvent::TouchPoint::TouchPoint，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ad9dce
// 地址：0x41ad9dce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ad9dce(int *param_1,int *param_2)

{
  int iVar1;
  TouchPoint *this;
  TouchPoint *pTVar2;
  int iVar3;

  *param_1 = *param_2;
  iVar1 = FUN_41ad6a76();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    iVar3 = *(int *)(iVar1 + 0xc);
    pTVar2 = (TouchPoint *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
    for (this = (TouchPoint *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (TouchPoint *)(iVar1 + 0x10 + iVar3 * 4) != this; this = this + 4) {
      QTouchEvent::TouchPoint::TouchPoint(this,pTVar2);
      pTVar2 = pTVar2 + 4;
    }
  }
  return param_1;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_41aded68、FUN_41ad6ab4、QTouchEvent::TouchPoint::~TouchPoint、QListData::dispose，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ae3e30
// 地址：0x41ae3e30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ae3e30(int *param_1)

{
  Data *pDVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  Data *this;

  puVar3 = (uint *)*param_1;
  if (1 < *puVar3) {
    uVar2 = puVar3[2];
    pDVar1 = (Data *)QListData::detach((int)param_1);
    iVar4 = *param_1;
    FUN_41aded68(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4);
    iVar4 = FUN_41ad6ab4(pDVar1);
    if (iVar4 == 0) {
      iVar4 = *(int *)(pDVar1 + 8);
      this = pDVar1 + *(int *)(pDVar1 + 0xc) * 4 + 0x10;
      while (pDVar1 + iVar4 * 4 + 0x10 != this) {
        this = this + -4;
        QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)this);
      }
      QListData::dispose(pDVar1);
      return;
    }
  }
  return;
}

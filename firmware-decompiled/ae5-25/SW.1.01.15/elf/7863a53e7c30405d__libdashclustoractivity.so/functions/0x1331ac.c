// 功能：StatusDataInfo：检查 StatusUpdate。
// 名称：checkStatusUpdate
// 地址：0x1331ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::checkStatusUpdate() */

void __thiscall StatusDataInfo::checkStatusUpdate(StatusDataInfo *this)

{
  int iVar1;
  undefined1 uVar2;

  ConfigWord::GetInstance();
  if (this[0xb8] == (StatusDataInfo)0x0) {
    *(undefined4 *)(this + 0x68) = 5000;
    *(undefined4 *)(this + 0x6c) = 100;
  }
  if ((this[0xb9] == (StatusDataInfo)0x0) || (this[0xba] == (StatusDataInfo)0x0)) {
    this[0x7c] = (StatusDataInfo)0x0;
  }
  if ((*(int *)(this + 0x68) < 1) ||
     (((iVar1 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1d) &&
       (*(int *)(this + 0x6c) == 0)) || (this[0x7c] != (StatusDataInfo)0x0)))) {
    iVar1 = MenuPicInfo::GetInstance((QWidget *)0x0);
    uVar2 = 0;
  }
  else {
    iVar1 = MenuPicInfo::GetInstance((QWidget *)0x0);
    uVar2 = 1;
  }
  *(undefined1 *)(iVar1 + 0x24) = uVar2;
  QWidget::update();
  return;
}

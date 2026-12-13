// 功能：功能未能确认；KeyDelegate pre_button_click 中可见停止定时器。
// 名称：pre_button_click
// 地址：0xdfaea
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::pre_button_click(int) */

undefined4 __thiscall KeyDelegate::pre_button_click(KeyDelegate *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  timespec tVar4;
  timespec tVar5;
  long local_18;
  __time_t _Stack_14;

  switch(param_1) {
  case 0x1100225:
    if (this[0x5c] != (KeyDelegate)0x0) {
      QTimer::stop();
    }
    if (this[0x61] != (KeyDelegate)0x0) {
      QTimer::stop();
    }
    GetBootTime((KeyDelegate *)&local_18);
    iVar2 = *(int *)(this + 0x2c);
    lVar3 = *(long *)(this + 0x28);
    break;
  case 0x1100226:
    if (this[0x5b] != (KeyDelegate)0x0) {
      QTimer::stop();
    }
    if (this[0x60] != (KeyDelegate)0x0) {
      QTimer::stop();
    }
    GetBootTime((KeyDelegate *)&local_18);
    iVar2 = *(int *)(this + 0x24);
    lVar3 = *(long *)(this + 0x20);
    break;
  case 0x1100227:
    if (this[0x58] != (KeyDelegate)0x0) {
      QTimer::stop();
    }
    if (this[0x5d] != (KeyDelegate)0x0) {
      QTimer::stop();
    }
    GetBootTime((KeyDelegate *)&local_18);
    iVar2 = *(int *)(this + 0xc);
    lVar3 = *(long *)(this + 8);
    break;
  default:
    return 0;
  case 0x110022b:
    if (this[0x59] != (KeyDelegate)0x0) {
      QTimer::stop();
    }
    if (this[0x5e] != (KeyDelegate)0x0) {
      QTimer::stop();
    }
    GetBootTime((KeyDelegate *)&local_18);
    iVar2 = *(int *)(this + 0x14);
    lVar3 = *(long *)(this + 0x10);
    break;
  case 0x110022e:
    if (this[0x5a] != (KeyDelegate)0x0) {
      QTimer::stop();
    }
    if (this[0x5f] != (KeyDelegate)0x0) {
      QTimer::stop();
    }
    GetBootTime((KeyDelegate *)&local_18);
    iVar2 = *(int *)(this + 0x1c);
    lVar3 = *(long *)(this + 0x18);
  }
  tVar4.tv_nsec = local_18;
  tVar4.tv_sec = (__time_t)this;
  tVar5.tv_nsec = lVar3;
  tVar5.tv_sec = _Stack_14;
  uVar1 = BaseTimeLongerThanValue(tVar4,tVar5,iVar2);
  return uVar1;
}

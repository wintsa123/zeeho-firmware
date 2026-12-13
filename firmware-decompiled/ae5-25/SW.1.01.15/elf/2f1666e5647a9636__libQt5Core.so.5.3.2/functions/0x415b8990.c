// 功能：QEventDispatcherUNIXPrivate：初始化 ThreadWakeUp。
// 名称：initThreadWakeUp
// 地址：0x415b8990
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIXPrivate::initThreadWakeUp() */

void __thiscall QEventDispatcherUNIXPrivate::initThreadWakeUp(QEventDispatcherUNIXPrivate *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(uint *)(this + 0x48);
  uVar2 = uVar1 & 0x1f;
  uVar3 = uVar1;
  if ((int)uVar1 < 0) {
    uVar3 = uVar1 + 0x1f;
  }
  if (-1 < (int)-uVar1) {
    uVar2 = -(-uVar1 & 0x1f);
  }
  *(uint *)(this + ((int)uVar3 >> 5) * 4 + 0xe8) =
       *(uint *)(this + ((int)uVar3 >> 5) * 4 + 0xe8) | 1 << (uVar2 & 0xff);
  return;
}

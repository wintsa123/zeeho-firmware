// 功能：QMetaProperty：检查是否具有 NotifySignal。
// 名称：hasNotifySignal
// 地址：0x4159dd0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::hasNotifySignal() const */

uint __thiscall QMetaProperty::hasNotifySignal(QMetaProperty *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = (*(uint *)(*(int *)(*(int *)this + 8) + (*(int *)(this + 4) + 2) * 4) & 0x7fffff) >>
            0x16;
  }
  return uVar1;
}

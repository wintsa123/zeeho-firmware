// 功能：功能未能确认；可见对 detach_helper 的调用。
// 名称：detach
// 地址：0x167ac0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<_BtBondedDeviceInfo>::detach() */

void __thiscall QList<_BtBondedDeviceInfo>::detach(QList<_BtBondedDeviceInfo> *this)

{
  if (**(uint **)this < 2) {
    return;
  }
  detach_helper((int)this);
  return;
}

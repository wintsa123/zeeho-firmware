// 功能：QList<_BtBondedDeviceInfo>::prepend，在列表头部插入一个 _BtBondedDeviceInfo 元素。
// 名称：prepend
// 地址：0x30a12
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<_BtBondedDeviceInfo>::prepend(_BtBondedDeviceInfo const&) */

void __thiscall
QList<_BtBondedDeviceInfo>::prepend(QList<_BtBondedDeviceInfo> *this,_BtBondedDeviceInfo *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::prepend();
    FUN_0002f2be(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0,1);
    FUN_0002f2be(uVar1,param_1);
  }
  return;
}

// 功能：BtCallStatusConText：设置 CurretStatus。
// 名称：setCurretStatus
// 地址：0x3548c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtCallStatusConText::setCurretStatus(BtCallStatus*) */

void __thiscall
BtCallStatusConText::setCurretStatus(BtCallStatusConText *this,BtCallStatus *param_1)

{
  undefined4 *puVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;

  puVar1 = operator_new(0x10);
  puVar1[1] = 1;
  puVar1[2] = 1;
  puVar1[3] = param_1;
  *puVar1 = &PTR___Sp_counted_ptr_00068830;
  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 4);
  *(BtCallStatus **)this = param_1;
  *(undefined4 **)(this + 4) = puVar1;
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  }
  *(BtCallStatusConText **)(*(int *)this + 4) = this;
  return;
}

// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// 名称：_M_set_length_and_sharable
// 地址：0x29c258
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::_Rep::_M_set_length_and_sharable(unsigned int) */

void __thiscall std::wstring::_Rep::_M_set_length_and_sharable(_Rep *this,uint param_1)

{
  _Rep *p_Var1;
  undefined1 *puVar2;

  p_Var1 = (_Rep *)0x4920;
  puVar2 = _S_empty_rep_storage;
  if (this != (_Rep *)_S_empty_rep_storage) {
    p_Var1 = this + param_1 * 4;
    puVar2 = (undefined1 *)0x0;
    *(uint *)this = param_1;
    *(undefined4 *)(this + 8) = 0;
  }
  if (this != (_Rep *)_S_empty_rep_storage) {
    *(undefined1 **)(p_Var1 + 0xc) = puVar2;
  }
  return;
}

// 功能：功能未能确认；可见对 editItemLocation、_do_destroy 的调用。
// 名称：replaceAt
// 地址：0x1e0e4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::replaceAt(void const*, unsigned int) */

uint __thiscall android::VectorImpl::replaceAt(VectorImpl *this,void *param_1,uint param_2)

{
  void *pvVar1;

  if (param_2 < *(uint *)(this + 8)) {
    pvVar1 = (void *)editItemLocation(this,param_2);
    if (pvVar1 != param_1) {
      if (pvVar1 == (void *)0x0) {
        return 0xfffffff4;
      }
      _do_destroy(this,(uint)pvVar1);
      if (param_1 == (void *)0x0) {
        _do_construct(this,(uint)pvVar1);
      }
      else {
        _do_copy(this,pvVar1,param_1,1);
      }
    }
  }
  else {
    param_2 = 0xffffffb5;
  }
  return param_2;
}

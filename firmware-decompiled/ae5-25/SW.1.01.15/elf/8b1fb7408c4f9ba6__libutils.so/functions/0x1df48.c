// 功能：功能未能确认；可见对 itemSize、memcpy 的调用。
// 名称：_do_copy
// 地址：0x1df48
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::_do_copy(void*, void const*, unsigned int) const */

void __thiscall
android::VectorImpl::_do_copy(VectorImpl *this,void *param_1,void *param_2,uint param_3)

{
  int iVar1;

  if (*(int *)(this + 0xc) << 0x1d < 0) {
    iVar1 = itemSize(this);
    memcpy(param_1,param_2,iVar1 * param_3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001df62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x10))();
  return;
}

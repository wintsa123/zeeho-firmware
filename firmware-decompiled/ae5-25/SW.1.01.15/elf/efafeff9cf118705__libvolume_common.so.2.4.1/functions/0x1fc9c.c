// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x1fc9c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::sp<volume::VolumeMbr>::TEMPNAMEPLACEHOLDERVALUE(volume::VolumeMbr*) */

sp<volume::VolumeMbr> * __thiscall
android::sp<volume::VolumeMbr>::operator=(sp<volume::VolumeMbr> *this,VolumeMbr *param_1)

{
  int *piVar1;

  if (param_1 != (VolumeMbr *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(VolumeMbr **)this = param_1;
  return this;
}

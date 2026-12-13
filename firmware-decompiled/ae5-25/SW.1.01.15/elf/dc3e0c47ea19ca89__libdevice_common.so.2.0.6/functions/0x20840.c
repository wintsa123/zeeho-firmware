// 功能：功能未能确认；可见对 android::String8::String8、android::SortedVectorImpl::indexOf 的调用。
// 名称：param
// 地址：0x20840
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::Device::param(android::String8 const&) */

int device::Device::param(String8 *param_1)

{
  int iVar1;
  String8 *in_r1;
  String8 *pSStack_20;
  String8 aSStack_1c [8];

  pSStack_20 = param_1;
  android::String8::String8((String8 *)&pSStack_20,in_r1);
  android::String8::String8(aSStack_1c);
  iVar1 = android::SortedVectorImpl::indexOf(param_1 + 0xc);
  android::key_value_pair_t<android::String8,android::String8>::~key_value_pair_t
            ((key_value_pair_t<android::String8,android::String8> *)&pSStack_20);
  if (iVar1 < 0) {
    iVar1 = 0;
    __android_log_print(3,"Device","not found device param[%s].\n",*(undefined4 *)in_r1);
  }
  return *(int *)(param_1 + 0x10) + iVar1 * 8 + 4;
}

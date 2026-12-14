// 功能：实现 param：处理相关业务逻辑；调用 device::Device::param、android::String8::String8、android::SortedVectorImpl::indexOf、key_value_pair_t、__android_log_print，使用字符串 "Device"，根据条件分支处理，读写参数对象字段。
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

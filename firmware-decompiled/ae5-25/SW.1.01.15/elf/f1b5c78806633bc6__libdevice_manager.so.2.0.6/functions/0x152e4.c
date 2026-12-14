// 功能：实现 param：处理相关业务逻辑；调用 sp_device::SPDeviceImpl::param、android::String8::String8、android::SortedVectorImpl::indexOf、key_value_pair_t、android::String8::~String8，使用字符串 "SPDeviceManagerCallbackWapper"，并访问全局量 DAT_000158e9，根据条件分支处理。
// 名称：param
// 地址：0x152e4
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceImpl::param(char const*) */

undefined4 __thiscall sp_device::SPDeviceImpl::param(SPDeviceImpl *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  String8 aSStack_24 [4];
  String8 aSStack_20 [4];
  String8 aSStack_1c [8];

  android::String8::String8(aSStack_24,param_1);
  android::String8::String8(aSStack_20,aSStack_24);
  android::String8::String8(aSStack_1c);
  iVar1 = android::SortedVectorImpl::indexOf(this + 0xc);
  android::key_value_pair_t<android::String8,android::String8>::~key_value_pair_t
            ((key_value_pair_t<android::String8,android::String8> *)aSStack_20);
  if (-1 < iVar1) {
    uVar2 = *(undefined4 *)(*(int *)(this + 0x10) + iVar1 * 8 + 4);
    android::String8::~String8(aSStack_24);
    return uVar2;
  }
  __android_log_assert
            (&DAT_000158e9,"SPDeviceManagerCallbackWapper","%s: key not found",
             "const VALUE& android::KeyedVector<KEY, VALUE>::valueFor(const KEY&) const [with KEY = android::String8; VALUE = android::String8]"
            );
  do {
    android::String8::~String8(aSStack_24);
    __cxa_end_cleanup();
    android::key_value_pair_t<android::String8,android::String8>::~key_value_pair_t
              ((key_value_pair_t<android::String8,android::String8> *)aSStack_20);
  } while( true );
}

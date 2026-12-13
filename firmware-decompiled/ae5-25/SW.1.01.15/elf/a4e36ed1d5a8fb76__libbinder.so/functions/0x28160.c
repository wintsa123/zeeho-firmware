// 功能：通过过程链接表转发对 android::Parcel::ipcSetDataReference 的调用。
// 名称：ipcSetDataReference
// 地址：0x28160
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::Parcel::ipcSetDataReference
          (Parcel *this,uchar *param_1,uint param_2,void *param_3,uint param_4,
          _func_void_Parcel_ptr_uchar_ptr_uint_void_ptr_uint_void_ptr *param_5,void *param_6)

{
  ipcSetDataReference(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

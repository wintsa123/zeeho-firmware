// 功能：实现 do_splat：处理相关业务逻辑；调用 android::String8::String8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_splat
// 地址：0x13b00
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int, android::String8>
   >::do_splat(void*, void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<unsigned_int,android::String8>>::do_splat
          (SortedVector<android::key_value_pair_t<unsigned_int,android::String8>> *this,
          void *param_1,void *param_2,uint param_3)

{
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    android::String8::String8((String8 *)((int)param_1 + 4),(String8 *)((int)param_2 + 4));
    param_1 = (undefined4 *)((int)param_1 + 8);
    param_3 = param_3 - 1;
  }
  return;
}

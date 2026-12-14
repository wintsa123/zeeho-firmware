// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 FUN_0002c35c。
// 名称：do_compare
// 地址：0x2c37e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::String16, android::sp<android::IBinder>
   > >::do_compare(void const*, void const*) const */

int __thiscall
android::SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>::
do_compare(SortedVector<android::key_value_pair_t<android::String16,android::sp<android::IBinder>>>
           *this,void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0002c35c(*(undefined4 *)param_2,*(undefined4 *)param_1);
  iVar2 = FUN_0002c35c(*(undefined4 *)param_1,*(undefined4 *)param_2);
  return (iVar2 >> 0x1f) - (iVar1 >> 0x1f);
}

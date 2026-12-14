// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；根据条件分支处理。
// 名称：do_compare
// 地址：0x2d4d4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<spfileplayer::FileplayerNotifierDeathRecipient> > >::do_compare(void const*, void
   const*) const */

int __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
::do_compare(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
             *this,void *param_1,void *param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)(*(uint *)param_1 < *(uint *)param_2);
  if (*(uint *)param_2 < *(uint *)param_1) {
    iVar2 = 1 - uVar1;
  }
  else {
    iVar2 = -uVar1;
  }
  return iVar2;
}

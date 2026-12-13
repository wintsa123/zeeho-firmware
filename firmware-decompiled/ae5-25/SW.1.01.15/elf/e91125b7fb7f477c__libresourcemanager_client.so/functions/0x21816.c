// 功能：功能未能确认；可见循环处理逻辑。
// 名称：do_construct
// 地址：0x21816
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<resourcemanager::MetaData,
   std::shared_ptr<resourcemanager::ResourceArbiter> > >::do_construct(void*, unsigned int) const */

void __thiscall
android::
SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
::do_construct(SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
               *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0xffffffff;
    *(undefined4 *)((int)param_1 + 8) = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    param_1 = (undefined4 *)((int)param_1 + 0x10);
  }
  return;
}

// 功能：实现 do_move_backward：复制、移动或整理数据；调用 sp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_move_backward
// 地址：0x2da16
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<spfileplayer::FileplayerNotifierDeathRecipient> > >::do_move_backward(void*, void
   const*, unsigned int) const */

void __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
::do_move_backward(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
                   *this,void *param_1,void *param_2,uint param_3)

{
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    sp<spfileplayer::FileplayerNotifierDeathRecipient>::sp
              ((sp<spfileplayer::FileplayerNotifierDeathRecipient> *)((int)param_1 + 4),
               (sp *)((int)param_2 + 4));
    sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp
              ((sp<spfileplayer::FileplayerNotifierDeathRecipient> *)((int)param_2 + 4));
    param_1 = (undefined4 *)((int)param_1 + 8);
    param_2 = (undefined4 *)((int)param_2 + 8);
    param_3 = param_3 - 1;
  }
  return;
}

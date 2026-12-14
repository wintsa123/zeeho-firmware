// 功能：实现 do_move_forward：复制、移动或整理数据；调用 sp，包含循环遍历，读写参数对象字段。
// 名称：do_move_forward
// 地址：0x2d994
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int,
   android::sp<spfileplayer::FileplayerNotifierDeathRecipient> > >::do_move_forward(void*, void
   const*, unsigned int) const */

SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
::do_move_forward(SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
                  *this,void *param_1,void *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;

  puVar1 = (undefined4 *)((int)param_1 + param_3 * 8);
  puVar2 = (undefined4 *)((int)param_2 + param_3 * 8);
  while (bVar3 = param_3 != 0, param_3 = param_3 - 1, bVar3) {
    puVar1[-2] = puVar2[-2];
    sp<spfileplayer::FileplayerNotifierDeathRecipient>::sp
              ((sp<spfileplayer::FileplayerNotifierDeathRecipient> *)(puVar1 + -1),
               (sp *)(puVar2 + -1));
    this = (SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
            *)sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp
                        ((sp<spfileplayer::FileplayerNotifierDeathRecipient> *)(puVar2 + -1));
    puVar1 = puVar1 + -2;
    puVar2 = puVar2 + -2;
  }
  return this;
}

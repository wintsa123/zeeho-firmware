// 功能：实现 do_move_backward：复制、移动或整理数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_move_backward
// 地址：0x2986c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<void const*,
   android::BpBinder::ObjectManager::entry_t> >::do_move_backward(void*, void const*, unsigned int)
   const */

SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>> *
__thiscall
android::
SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::
do_move_backward(SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>
                 *this,void *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;

  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    uVar1 = *(undefined4 *)((int)param_2 + 8);
    this = *(SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>
             **)((int)param_2 + 4);
    *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_2 + 0xc);
    *(undefined4 *)((int)param_1 + 8) = uVar1;
    *(SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>
      **)((int)param_1 + 4) = this;
    param_3 = param_3 - 1;
    param_1 = (undefined4 *)((int)param_1 + 0x10);
    param_2 = (undefined4 *)((int)param_2 + 0x10);
  }
  return this;
}

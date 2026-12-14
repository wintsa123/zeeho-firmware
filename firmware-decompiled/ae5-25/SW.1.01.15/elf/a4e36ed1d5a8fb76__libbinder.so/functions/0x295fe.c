// 功能：实现 do_move_forward：复制、移动或整理数据；包含循环遍历，读写参数对象字段。
// 名称：do_move_forward
// 地址：0x295fe
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<void const*,
   android::BpBinder::ObjectManager::entry_t> >::do_move_forward(void*, void const*, unsigned int)
   const */

SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>> *
__thiscall
android::
SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::
do_move_forward(SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>
                *this,void *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;

  puVar3 = (undefined4 *)((int)param_1 + param_3 * 0x10);
  puVar4 = (undefined4 *)((int)param_2 + param_3 * 0x10);
  while (bVar5 = param_3 != 0, param_3 = param_3 - 1, bVar5) {
    puVar3[-4] = puVar4[-4];
    this = (SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>
            *)puVar4[-3];
    uVar1 = puVar4[-2];
    uVar2 = puVar4[-1];
    puVar3[-3] = this;
    puVar3[-2] = uVar1;
    puVar3[-1] = uVar2;
    puVar3 = puVar3 + -4;
    puVar4 = puVar4 + -4;
  }
  return this;
}

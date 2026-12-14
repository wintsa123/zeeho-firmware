// 功能：实现 do_move_backward：复制、移动或整理数据；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_move_backward
// 地址：0x1e63e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::sysprop_change_callback_info>::do_move_backward(void*, void const*,
   unsigned int) const */

Vector<android::sysprop_change_callback_info> * __thiscall
android::Vector<android::sysprop_change_callback_info>::do_move_backward
          (Vector<android::sysprop_change_callback_info> *this,void *param_1,void *param_2,
          uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;

  for (uVar3 = 0; param_3 != uVar3; uVar3 = uVar3 + 1) {
    puVar1 = (undefined4 *)((int)param_2 + uVar3 * 8);
    puVar4 = (undefined4 *)((int)param_1 + uVar3 * 8);
    this = (Vector<android::sysprop_change_callback_info> *)*puVar1;
    uVar2 = puVar1[1];
    *puVar4 = this;
    puVar4[1] = uVar2;
  }
  return this;
}

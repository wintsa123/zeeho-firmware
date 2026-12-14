// 功能：实现 do_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_splat
// 地址：0x2c012
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::ProcessState::handle_entry>::do_splat(void*, void const*, unsigned int)
   const */

Vector<android::ProcessState::handle_entry> * __thiscall
android::Vector<android::ProcessState::handle_entry>::do_splat
          (Vector<android::ProcessState::handle_entry> *this,void *param_1,void *param_2,
          uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;

  for (uVar2 = 0; param_3 != uVar2; uVar2 = uVar2 + 1) {
    this = *(Vector<android::ProcessState::handle_entry> **)param_2;
    uVar1 = *(undefined4 *)((int)param_2 + 4);
    puVar3 = (undefined4 *)((int)param_1 + uVar2 * 8);
    *puVar3 = this;
    puVar3[1] = uVar1;
  }
  return this;
}

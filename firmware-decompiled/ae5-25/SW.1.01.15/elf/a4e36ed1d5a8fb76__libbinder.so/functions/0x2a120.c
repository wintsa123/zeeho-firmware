// 功能：实现 do_move_backward：复制、移动或整理数据；调用 wp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_move_backward
// 地址：0x2a120
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::BpBinder::Obituary>::do_move_backward(void*, void const*, unsigned int)
   const */

Vector<android::BpBinder::Obituary> * __thiscall
android::Vector<android::BpBinder::Obituary>::do_move_backward
          (Vector<android::BpBinder::Obituary> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    wp<android::IBinder::DeathRecipient>::wp(param_1,param_2);
    *(undefined4 *)((int)param_1 + 8) = *(undefined4 *)((int)param_2 + 8);
    *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_2 + 0xc);
    this = (Vector<android::BpBinder::Obituary> *)wp<android::IBinder::DeathRecipient>::~wp(param_2)
    ;
    param_2 = (wp *)((int)param_2 + 0x10);
    param_1 = (wp<android::IBinder::DeathRecipient> *)((int)param_1 + 0x10);
  }
  return this;
}

// 功能：实现 do_move_forward：复制、移动或整理数据；调用 wp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_move_forward
// 地址：0x2a0a2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::BpBinder::Obituary>::do_move_forward(void*, void const*, unsigned int)
   const */

Vector<android::BpBinder::Obituary> * __thiscall
android::Vector<android::BpBinder::Obituary>::do_move_forward
          (Vector<android::BpBinder::Obituary> *this,void *param_1,void *param_2,uint param_3)

{
  wp *pwVar1;
  wp *this_00;
  wp<android::IBinder::DeathRecipient> *pwVar2;
  bool bVar3;

  pwVar1 = (wp *)((int)param_2 + param_3 * 0x10);
  pwVar2 = (wp<android::IBinder::DeathRecipient> *)((int)param_1 + param_3 * 0x10);
  while (bVar3 = param_3 != 0, param_3 = param_3 - 1, bVar3) {
    this_00 = pwVar1 + -0x10;
    wp<android::IBinder::DeathRecipient>::wp(pwVar2 + -0x10,this_00);
    *(undefined4 *)(pwVar2 + -8) = *(undefined4 *)(pwVar1 + -8);
    *(undefined4 *)(pwVar2 + -4) = *(undefined4 *)(pwVar1 + -4);
    this = (Vector<android::BpBinder::Obituary> *)
           wp<android::IBinder::DeathRecipient>::~wp
                     ((wp<android::IBinder::DeathRecipient> *)this_00);
    pwVar1 = this_00;
    pwVar2 = pwVar2 + -0x10;
  }
  return this;
}

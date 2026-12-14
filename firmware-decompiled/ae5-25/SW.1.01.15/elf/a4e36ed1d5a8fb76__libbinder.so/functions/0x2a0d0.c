// 功能：实现 do_splat：处理相关业务逻辑；调用 wp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_splat
// 地址：0x2a0d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::BpBinder::Obituary>::do_splat(void*, void const*, unsigned int) const */

Vector<android::BpBinder::Obituary> * __thiscall
android::Vector<android::BpBinder::Obituary>::do_splat
          (Vector<android::BpBinder::Obituary> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (Vector<android::BpBinder::Obituary> *)
           wp<android::IBinder::DeathRecipient>::wp(param_1,param_2);
    *(undefined4 *)((int)param_1 + 8) = *(undefined4 *)((int)param_2 + 8);
    *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_2 + 0xc);
    param_1 = (wp<android::IBinder::DeathRecipient> *)((int)param_1 + 0x10);
  }
  return this;
}

// 功能：功能未能确认；可见对 wp 的调用。
// 名称：do_destroy
// 地址：0x29f58
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::BpBinder::Obituary>::do_destroy(void*, unsigned int) const */

Vector<android::BpBinder::Obituary> * __thiscall
android::Vector<android::BpBinder::Obituary>::do_destroy
          (Vector<android::BpBinder::Obituary> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (Vector<android::BpBinder::Obituary> *)wp<android::IBinder::DeathRecipient>::~wp(param_1)
    ;
    param_1 = (wp<android::IBinder::DeathRecipient> *)((int)param_1 + 0x10);
  }
  return this;
}

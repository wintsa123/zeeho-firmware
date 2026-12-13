// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp
// 地址：0x282a4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<android::IBinder::DeathRecipient>::wp
          (wp<android::IBinder::DeathRecipient> *this,wp *param_1)

{
  wp(this,param_1);
  return;
}

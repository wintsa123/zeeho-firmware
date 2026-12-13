// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp<device::DeviceManagerDeathNotifier>
// 地址：0x126e8
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<android::IBinder::DeathRecipient>::wp<device::DeviceManagerDeathNotifier>
          (wp<android::IBinder::DeathRecipient> *this,DeviceManagerDeathNotifier *param_1)

{
  wp<device::DeviceManagerDeathNotifier>(this,param_1);
  return;
}

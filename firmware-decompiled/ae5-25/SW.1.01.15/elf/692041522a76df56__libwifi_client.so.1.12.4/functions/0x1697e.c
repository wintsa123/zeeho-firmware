// 功能：构造 WifiManagerNotifyListener 对象。
// 名称：WifiManagerNotifyListener
// 地址：0x1697e
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManagerNotifyListener::WifiManagerNotifyListener(network::WifiManager*) */

void __thiscall
network::WifiManagerNotifyListener::WifiManagerNotifyListener
          (WifiManagerNotifyListener *this,WifiManager *param_1)

{
  undefined4 in_r2;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  iVar1 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = uVar2;
  *(undefined4 *)(this + 4) = in_r2;
  return;
}

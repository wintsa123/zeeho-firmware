// 功能：功能未能确认；可见对 rtnl_lock、unregister_netdevice_queue 的调用。
// 名称：ip_tunnel_delete_net
// 地址：0xc0684be0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_tunnel_delete_net(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;

  puStack_1c = (undefined1 *)&puStack_20;
  puStack_20 = (undefined1 *)&puStack_20;
  rtnl_lock();
  puVar3 = (undefined4 *)*DAT_c082e368;
  puVar2 = DAT_c082e368;
  if ((undefined4 **)DAT_c082e368 != &DAT_c082e368) {
    do {
      puVar1 = puVar3;
      if (param_2 == puVar2[0xf8]) {
        unregister_netdevice_queue(puVar2 + -0xd,&puStack_20);
      }
      puVar3 = (undefined4 *)*puVar1;
      puVar2 = puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c082e368);
  }
  piVar4 = param_1 + 0x80;
  do {
    param_1 = param_1 + 1;
    for (piVar5 = (int *)*param_1; (piVar5 != (int *)0x0 && (piVar5 != (int *)0x4));
        piVar5 = (int *)*piVar5) {
    }
  } while (param_1 != piVar4);
  unregister_netdevice_many(&puStack_20);
  rtnl_unlock();
  return;
}

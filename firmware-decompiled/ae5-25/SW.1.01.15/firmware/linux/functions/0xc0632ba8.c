// 功能：删除由 rtnl_link_ops 管理的链路：获取 dev->rtnl_link_ops 的 dellink 回调，把设备加入待注销链表后调用 unregister_netdevice_many；无回调返回 -EOPNOTSUPP。
// 名称：rtnl_delete_link
// 地址：0xc0632ba8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnl_delete_link(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 *puStack_10;
  undefined1 *puStack_c;

  puStack_c = (undefined1 *)&puStack_10;
  puStack_10 = (undefined1 *)&puStack_10;
  if ((*(int *)(param_1 + 0x414) == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x414) + 0x28), pcVar2 == (code *)0x0)) {
    uVar1 = 0xffffffa1;
  }
  else {
    (*pcVar2)(param_1,&puStack_10);
    unregister_netdevice_many(&puStack_10);
    uVar1 = 0;
  }
  return uVar1;
}

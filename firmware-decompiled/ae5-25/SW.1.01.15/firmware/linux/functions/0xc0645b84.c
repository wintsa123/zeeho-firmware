// 功能：注册 netlink 监听 tap：校验 skb 设备类型为 ARPHRD_NETLINK（0x338），把 tap 的 list 节点加入全局 nl_tap 链表并 __module_get 增加模块引用。
// 名称：netlink_add_tap
// 地址：0xc0645b84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netlink_add_tap(int *param_1)

{
  undefined4 *puVar1;

  if (*(short *)(*param_1 + 0x154) == 0x338) {
    param_1[2] = (int)DAT_c0801964;
    param_1[3] = (int)&DAT_c0801964;
    puVar1 = (undefined4 *)((int)DAT_c0801964 + 4);
    DAT_c0801964 = param_1 + 2;
    *puVar1 = param_1 + 2;
    __module_get(param_1[1]);
    return 0;
  }
  return 0xffffffea;
}

// 功能：请求删除指定蓝牙地址的链路密钥（调用 HCI 存储回调 +0x10）。
// 名称：hci_drop_link_key_for_bd_addr
// 地址：0x564bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_drop_link_key_for_bd_addr(void)

{
  if (*(int *)(DAT_00159b68 + 8) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000564c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(DAT_00159b68 + 8) + 0x10))();
  return;
}

// 功能：实现 rtw_os_check_wakup_queue：检查条件或比较数据并返回判断结果；调用 netif_wake_subqueue，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_check_wakup_queue
// 地址：0x78436
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_check_wakup_queue(int param_1,int param_2)

{
  if ((*(char *)(param_1 + 0x2e82) == '\0') ||
     (*(int *)(*(int *)(param_1 + 0x10c0) + param_2 * 8 + 4) < 0x66)) {
    netif_wake_subqueue(*(undefined4 *)(param_1 + 0x463c));
  }
  return;
}

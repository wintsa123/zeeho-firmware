// 功能：GATT 服务端发送调度入口：置位服务端待发标志，遍历连接链表查找状态为 4 的 LE 连接，将其请求标志置 1 并触发底层发送处理。
// 名称：lib_gatt_server_send_request
// 地址：0x70938
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005eace) */

void lib_gatt_server_send_request(void)

{
  int iVar1;
  undefined1 auStack_1c [16];

  DAT_00174adc = 1;
  if (DAT_00174ae8 != '\0') {
    return;
  }
  DAT_00174ae8 = 1;
  linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(short *)(iVar1 + 8) != 4);
  *(undefined1 *)(iVar1 + 0x10) = 1;
  FUN_0005e860();
  return;
}

// 功能：触发 GATT 客户端发送待处理请求：置请求标志，若未在处理则遍历 L2CAP 信道找到固定 CID 4（ATT），标记该信道并调用发送处理。
// 名称：lib_gatt_client_send_request
// 地址：0x7091c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005eace) */

void lib_gatt_client_send_request(void)

{
  int iVar1;
  undefined1 auStack_1c [16];

  DAT_00174ae4 = 1;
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

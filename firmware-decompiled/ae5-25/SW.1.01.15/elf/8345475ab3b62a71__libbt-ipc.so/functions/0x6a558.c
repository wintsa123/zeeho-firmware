// 功能：HFP HF 的 RFCOMM 事件处理入口：数据事件交给 AT 解析器，连接建立事件驱动 SLC 状态机，其他 RFCOMM 事件交给 HFP 私有事件处理并轮询所有连接。
// 名称：hfp_hf_packet_handler
// 地址：0x6a558
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_hf_packet_handler(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_14 [12];

  if (param_1 == 9) {
    FUN_000692d0(param_2,param_3,param_4);
    return;
  }
  if (param_1 == 10) {
    if (*param_3 == '\x06') {
      get_hfp_connection_context_for_rfcomm_cid(param_2);
      FUN_00068a78();
      return;
    }
  }
  else if (param_1 != 4) goto LAB_0006a56c;
  hfp_private_handle_event(param_1,param_2,param_3,param_4,1);
LAB_0006a56c:
  uVar1 = hfp_get_connections();
  linked_list_iterator_init(auStack_14,uVar1);
  while (iVar2 = linked_list_iterator_has_next(auStack_14), iVar2 != 0) {
    linked_list_iterator_next(auStack_14);
    FUN_00068a78();
  }
  return;
}

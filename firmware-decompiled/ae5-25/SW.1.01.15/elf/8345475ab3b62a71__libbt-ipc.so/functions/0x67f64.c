// 功能：读取 hfp_connection_context_for_sco_handle。
// 名称：get_hfp_connection_context_for_sco_handle
// 地址：0x67f64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int get_hfp_connection_context_for_sco_handle(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1c [16];

  uVar1 = hfp_get_connections();
  linked_list_iterator_init(auStack_1c,uVar1);
  do {
    iVar2 = linked_list_iterator_has_next(auStack_1c);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar2 + 0x1c) != param_1);
  return iVar2;
}

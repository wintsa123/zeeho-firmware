// 功能：读取 hfp_connection_context_for_bd_addr。
// 名称：get_hfp_connection_context_for_bd_addr
// 地址：0x67db4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int get_hfp_connection_context_for_bd_addr(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1c [12];

  uVar1 = hfp_get_connections();
  linked_list_iterator_init(auStack_1c,uVar1);
  do {
    iVar3 = linked_list_iterator_has_next(auStack_1c);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = linked_list_iterator_next(auStack_1c);
    iVar2 = memcmp((void *)(iVar3 + 0xc),param_1,6);
  } while (iVar2 != 0);
  return iVar3;
}

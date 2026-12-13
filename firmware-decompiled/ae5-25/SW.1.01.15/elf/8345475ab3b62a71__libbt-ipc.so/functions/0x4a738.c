// 功能：功能未能确认；可见对 hfp_sink_get_state、bd_addr_to_str 的调用。
// 名称：hfp_sink_local_conn_timeout
// 地址：0x4a738
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_local_conn_timeout(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2c [20];

  iVar1 = hfp_sink_get_state();
  if (iVar1 == 2) {
    uVar2 = bd_addr_to_str(&DAT_00126e70);
    bw_debug(0,"%s[%s]","hfp_sink_local_conn_timeout",uVar2);
    iVar1 = lib_gap_get_connection_state(&DAT_00126e70);
    if (iVar1 == 0) {
      hfp_sink_set_state(1);
    }
    iVar1 = hfp_sink_link_lost();
    if (iVar1 == 0) {
      linked_list_iterator_init(auStack_2c,DAT_00159b68 + 0x7c);
LAB_0005d95a:
      do {
        iVar1 = linked_list_iterator_has_next(auStack_2c);
        while( true ) {
          if (iVar1 == 0) {
            iVar3 = mem_is_zero(DAT_00159b68 + 0x6c0,6);
            iVar1 = DAT_00159b68;
            if ((iVar3 == 0) &&
               (iVar3 = memcmp((void *)(DAT_00159b68 + 0x6c0),&DAT_000931d8,6), iVar3 != 0)) {
              *(uint *)(iVar1 + 0x34c) = *(uint *)(iVar1 + 0x34c) | 0x400;
            }
            FUN_00058010();
            return;
          }
          iVar1 = linked_list_iterator_next(auStack_2c);
          if ((*(int *)(iVar1 + 0x10) - 9U < 2) || (*(uint *)(iVar1 + 0xc) < 2)) goto LAB_0005d95a;
          if (*(int *)(iVar1 + 0x10) == 0) break;
          *(undefined4 *)(iVar1 + 0x10) = 8;
          iVar3 = DAT_00159b68;
          if (g_removebond == '\0') goto LAB_0005d95a;
          *(undefined4 *)(DAT_00159b68 + 0x744) = *(undefined4 *)(iVar1 + 4);
          *(undefined2 *)(iVar3 + 0x748) = *(undefined2 *)(iVar1 + 8);
          uVar2 = Blueware_GetTimestamp();
          iVar1 = DAT_00159b68;
          *(undefined4 *)(iVar3 + 0x74c) = uVar2;
          bw_debug(0,"lib_gap_disconnect_all Timestamp %d",*(undefined4 *)(iVar1 + 0x74c));
          iVar1 = linked_list_iterator_has_next(auStack_2c);
        }
        FUN_000564d0(iVar1,2);
      } while( true );
    }
  }
  return;
}

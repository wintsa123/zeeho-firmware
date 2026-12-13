// 功能：功能未能确认；可见对 hfp_get_connection、a2dp_get_connection 的调用。
// 名称：has_connected_by_addr
// 地址：0xeff4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void has_connected_by_addr(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = hfp_get_connection();
  if (((iVar2 == 0xff) && (iVar2 = a2dp_get_connection(param_1), iVar2 == 0xff)) &&
     (iVar2 = avrcp_get_connection(param_1), iVar2 == 0xff)) {
    iVar2 = spp_get_connection_by_addr(param_1);
    bVar3 = iVar2 != 0xff;
  }
  else {
    bVar3 = true;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}

// 功能：功能未能确认；可见对 rtnl_link_af_data、rtnl_link_is_bridge 的调用。
// 名称：rtnl_link_bridge_get_port_state
// 地址：0x30268
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 rtnl_link_bridge_get_port_state(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;

  puVar1 = (undefined1 *)rtnl_link_af_data(param_1,&DAT_000712f4);
  iVar2 = rtnl_link_is_bridge(param_1);
  if (iVar2 == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link/bridge.c",0x24e,
            "rtnl_link_bridge_get_port_state",
            "A function was expecting a link object of type bridge.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/bridge.c",0x24e,"rtnl_link_bridge_get_port_state");
  }
  return *puVar1;
}

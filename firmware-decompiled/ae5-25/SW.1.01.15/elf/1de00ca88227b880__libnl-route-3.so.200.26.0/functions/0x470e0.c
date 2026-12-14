// 功能：实现 rtnl_qdisc_plug_release_indefinite：清理、释放相关资源或注销对象；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_plug_release_indefinite
// 地址：0x470e0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_plug_release_indefinite(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  *puVar1 = 2;
  return 0;
}

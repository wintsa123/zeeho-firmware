// 功能：实现 rtnl_route_nh_encap_mpls：处理相关业务逻辑；调用 nl_addr_get_binary_addr、nl_addr_get_len、nl_addr_valid、calloc、free，操作全局量 DAT_0007210c，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_route_nh_encap_mpls
// 地址：0x435ec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_nh_encap_mpls(undefined4 param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *__ptr;
  undefined4 *puVar4;

  if (param_2 != 0) {
    uVar1 = nl_addr_get_binary_addr(param_2);
    uVar2 = nl_addr_get_len(param_2);
    iVar3 = nl_addr_valid(uVar1,uVar2);
    if (iVar3 != 0) {
      __ptr = calloc(1,8);
      if (__ptr == (undefined4 *)0x0) {
        return 0xfffffffb;
      }
      puVar4 = calloc(1,8);
      if (puVar4 == (undefined4 *)0x0) {
        free(__ptr);
        return 0xfffffffb;
      }
      uVar1 = nl_addr_get(param_2);
      *(undefined1 *)(puVar4 + 1) = param_3;
      __ptr[1] = puVar4;
      *puVar4 = uVar1;
      *__ptr = &DAT_0007210c;
      FUN_00042ec4(param_1,__ptr);
      return 0;
    }
  }
  return 0xfffffff9;
}

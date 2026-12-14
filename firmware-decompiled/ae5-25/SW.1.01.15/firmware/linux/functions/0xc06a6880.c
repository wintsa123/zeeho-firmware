// 功能：删除 IPv6 路由目的项的对外封装，内部转调 __ip6_del_rt。
// 名称：ip6_del_rt
// 地址：0xc06a6880
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_del_rt(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;

  uStack_14 = 0;
  puStack_10 = &DAT_c082e2c8;
  uStack_c = 0;
  __ip6_del_rt(param_1,&uStack_14);
  return;
}

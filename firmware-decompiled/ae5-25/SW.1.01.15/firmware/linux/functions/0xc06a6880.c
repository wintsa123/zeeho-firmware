// 功能：功能未能确认；可见对 __ip6_del_rt 的调用。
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

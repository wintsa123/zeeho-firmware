// 功能：将 IPv6 路由插入 FIB 的对外封装，内部转调 __ip6_ins_rt。
// 名称：ip6_ins_rt
// 地址：0xc06a5f94
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_ins_rt(undefined4 param_1)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;

  uStack_c = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  puStack_10 = &DAT_c082e2c8;
  __ip6_ins_rt(param_1,&uStack_14,&uStack_1c);
  return;
}

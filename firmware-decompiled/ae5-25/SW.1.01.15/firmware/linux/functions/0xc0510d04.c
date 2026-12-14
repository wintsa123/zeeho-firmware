// 功能：构造 rng 类型的 netlink 报告属性（编号 7，含 rng 类型名和 seedsize 字段），nla_put 失败返回 -EMSGSIZE。
// 名称：crypto_rng_report
// 地址：0xc0510d04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_rng_report(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_54 [64];
  undefined4 uStack_14;

  strncpy(acStack_54,"rng",0x40);
  uStack_14 = *(undefined4 *)(param_2 + -0x34);
  iVar1 = nla_put(param_1,7,0x44,acStack_54);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffa6;
  }
  return uVar2;
}

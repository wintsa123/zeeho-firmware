// 功能：向 skb 追加普通 netlink 属性：检查尾部空间后调用 __nla_put 写入属性头和负载，空间不足返回 -ENOSPC。
// 名称：nla_put
// 地址：0xc0544668
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nla_put(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    iVar1 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c);
  }
  if (iVar1 < (int)(param_3 + 7U & 0xfffffffc)) {
    return 0xffffffa6;
  }
  __nla_put();
  return 0;
}

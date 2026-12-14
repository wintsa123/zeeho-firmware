// 功能：在 skb 尾部分配并初始化 netlink 消息头：按 4 字节对齐 skb_put，写入 nlmsg_len、nlmsg_type、nlmsg_flags、nlmsg_seq、nlmsg_pid，并清零填充区。
// 名称：__nlmsg_put
// 地址：0xc064601c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * __nlmsg_put(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,
                  undefined2 param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_5 + 0x10;
  uVar3 = param_5 + 0x13U & 0xfffffffc;
  puVar1 = (uint *)skb_put(param_1,uVar3,param_3,param_4,param_4);
  *(short *)(puVar1 + 1) = (short)param_4;
  *puVar1 = uVar2;
  *(undefined2 *)((int)puVar1 + 6) = param_6;
  puVar1[2] = param_3;
  puVar1[3] = param_2;
  if (uVar3 == uVar2) {
    return puVar1;
  }
  __memzero((int)puVar1 + uVar2);
  return puVar1;
}

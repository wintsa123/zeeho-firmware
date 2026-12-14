// 功能：IPv6本地输出收尾：设置skb协议为IPv6、更新统计与必要字段后进入发送路径。
// 名称：__ip6_local_out
// 地址：0xc06bee70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ip6_local_out(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;

  uVar2 = *(int *)(param_3 + 0x54) - 0x28;
  if ((int)uVar2 < 0x10000) {
    uVar1 = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
  }
  else {
    uVar1 = 0;
  }
  *(ushort *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 4) = uVar1;
  *(undefined2 *)(param_3 + 0x26) = 6;
  if (param_3 == 0) {
    return 0;
  }
  *(undefined2 *)(param_3 + 0x94) = 0xdd86;
  return 1;
}

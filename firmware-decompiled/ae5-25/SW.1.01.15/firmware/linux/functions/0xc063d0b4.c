// 功能：获取以太网帧的 L2 头长：帧长不足 14 直接返回长度；调用 __skb_flow_dissect 解析流键，未识别时返回不小于 14 的基本头偏移，否则用 __skb_get_poff 计算数据偏移并限制在帧长内。
// 名称：eth_get_headlen
// 地址：0xc063d0b4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint eth_get_headlen(int param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  ushort auStack_58 [32];

  if (param_2 < 0xe) {
    return param_2;
  }
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  __memzero(auStack_58,0x40);
  iVar2 = __skb_flow_dissect(0,&DAT_c0800e68,auStack_58,param_1,uVar1,0xe,param_2,1);
  if (iVar2 == 0) {
    uVar3 = (uint)auStack_58[0];
    if (uVar3 < 0xe) {
      uVar3 = 0xe;
    }
    return uVar3;
  }
  uVar3 = __skb_get_poff(0,param_1,auStack_58,param_2);
  if (param_2 <= uVar3) {
    uVar3 = param_2;
  }
  return uVar3;
}

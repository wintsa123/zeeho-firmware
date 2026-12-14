// 功能：判断 skb 是否部分落在 SACK 区间内，必要时按边界调用 tcp_fragment 拆分并返回匹配类型。
// 名称：tcp_match_skb_to_sack
// 地址：0xc065fd20
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_match_skb_to_sack(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = *(int *)(param_2 + 0x18);
  uVar4 = iVar1 - param_3;
  if ((-1 < (int)uVar4) && (-1 < param_4 - *(int *)(param_2 + 0x1c))) {
    return 1;
  }
  if (*(ushort *)(param_2 + 0x20) < 2) {
    return 0;
  }
  if (-1 < param_3 - *(int *)(param_2 + 0x1c)) {
    return 0;
  }
  uVar5 = (uint)*(ushort *)(param_2 + 0x22);
  if ((int)uVar4 < 0) {
    uVar3 = param_3 - iVar1;
    if ((uint)(param_3 - iVar1) < uVar5) {
      uVar3 = uVar5;
    }
    uVar2 = uVar3;
    if (uVar5 < uVar3) {
      iVar1 = __udivsi3(uVar3,uVar5);
      uVar2 = uVar5 * iVar1;
      if (uVar2 < uVar3) {
        uVar2 = uVar5 + uVar2;
        if (*(uint *)(param_2 + 0x54) <= uVar2) {
          return 0;
        }
        goto LAB_c065fd68;
      }
    }
    if (*(uint *)(param_2 + 0x54) <= uVar2) {
      return 0;
    }
  }
  else {
    uVar2 = param_4 - iVar1;
    if (uVar2 < uVar5) {
      return 0xffffffea;
    }
    if (uVar5 < uVar2) {
      iVar1 = __udivsi3(uVar2,uVar5);
      uVar2 = uVar5 * iVar1;
    }
  }
LAB_c065fd68:
  uVar5 = tcp_fragment(param_1,param_2,uVar2,uVar5,0x2080020);
  if (-1 < (int)uVar5) {
    uVar5 = ~uVar4 >> 0x1f;
  }
  return uVar5;
}

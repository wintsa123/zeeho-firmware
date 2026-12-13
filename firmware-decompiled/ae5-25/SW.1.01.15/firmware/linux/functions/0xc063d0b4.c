// 功能：功能未能确认；可见对 __memzero、__skb_flow_dissect 的调用。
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

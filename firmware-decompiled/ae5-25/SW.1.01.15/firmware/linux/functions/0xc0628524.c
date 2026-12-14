// 功能：对单个 skb 执行 GSO 分段：按标志位校验 GSO 类型与封装状态，必要时展开数据区，计算传输层负载长度并调用 skb_mac_gso_segment 生成分段，异常时发出 offload 告警。
// 名称：__skb_gso_segment
// 地址：0xc0628524
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __skb_gso_segment(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;

  if (param_5 == '\0') {
    if ((*(byte *)(param_1 + 0x65) & 3) != 0) goto LAB_c062854a;
  }
  else if ((~*(byte *)(param_1 + 0x65) & 1) == 0) goto LAB_c062854a;
  if ((((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
      (uVar1 = *(uint *)(*(int *)(param_1 + 0xa0) + 0x20),
      (uVar1 & 0xffff) - ((int)uVar1 >> 0x10) != 1)) &&
     (uVar1 = pskb_expand_head(param_1,0,0,0x2080020), (int)uVar1 < 0)) {
    return uVar1;
  }
LAB_c062854a:
  if ((param_3 & 0x20000000) != 0) {
    uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 6) * 0x10000;
    uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 0xb8) & *(uint *)(*(int *)(param_1 + 0x14) + 0x88)
            | param_3;
    if ((uVar3 != ((uVar1 | 0x40000) & uVar3)) ||
       ((*(int *)(*(int *)(param_1 + 0xa0) + 8) != 0 && ((uVar1 & 0x40) == 0)))) {
      param_3 = param_3 & 0xdfffffff;
    }
  }
  uVar1 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
  *(uint *)(param_1 + 0x38) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(short *)(param_1 + 0x9a) = (short)uVar1;
  iVar2 = (uint)*(ushort *)(param_1 + 0x98) - (uVar1 & 0xffff);
  *(short *)(param_1 + 0x5c) = (short)iVar2;
  uVar1 = skb_mac_gso_segment(param_1,iVar2,param_3,param_4);
  if (param_5 == '\0') {
    if ((*(byte *)(param_1 + 0x65) & 3) == 0) {
      bVar4 = 1;
    }
    else {
      bVar4 = 0;
    }
  }
  else {
    bVar4 = ~*(byte *)(param_1 + 0x65) & 1;
  }
  if ((bVar4 != 0) && (uVar1 < 0xfffff001)) {
    skb_warn_bad_offload(param_1);
  }
  return uVar1;
}

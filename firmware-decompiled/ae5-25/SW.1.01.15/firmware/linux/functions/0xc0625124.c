// 功能：软件补算 skb 校验和：当 skb 不属于已校验完成状态时，检查 GSO 与协议头，必要时线性化尾部或 pskb_expand_head 扩容，用 skb_checksum 计算校验和并写入 16 位字段，最后清除 CHECKSUM_PARTIAL 状态位。
// 名称：skb_checksum_help
// 地址：0xc0625124
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_checksum_help(int param_1)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  if ((*(byte *)(param_1 + 0x65) & 3) == 2) goto LAB_c0625196;
  if (*(short *)(*(int *)(param_1 + 0xa0) + 2) != 0) {
    skb_warn_bad_offload();
    return -0x16;
  }
  iVar6 = *(int *)(param_1 + 0x58);
  if (iVar6 != 0) {
    if ((int)((uint)*(byte *)(*(int *)(param_1 + 0xa0) + 1) << 0x1a) < 0) {
      iVar6 = __pskb_pull_tail(param_1,iVar6);
      if (iVar6 == 0) {
        return -0xc;
      }
      iVar6 = *(int *)(param_1 + 0x58);
    }
  }
  iVar5 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
  uVar7 = (uint)*(ushort *)(param_1 + 0x6c) - iVar5;
  if ((uint)(*(int *)(param_1 + 0x54) - iVar6) <= uVar7) {
LAB_c06251f6:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06251f6);
    (*pcVar1)();
  }
  uVar2 = skb_checksum(param_1,uVar7,
                       (iVar5 - (uint)*(ushort *)(param_1 + 0x6c)) + *(int *)(param_1 + 0x54),0);
  iVar6 = uVar7 + *(ushort *)(param_1 + 0x6e);
  uVar7 = iVar6 + 2;
  if ((uint)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) < uVar7) goto LAB_c06251f6;
  if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
     ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) != 1)) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0xa0) + 0x20);
    if (((uVar3 & 0xffff) - ((int)uVar3 >> 0x10) != 1) ||
       (iVar5 = *(int *)(param_1 + 0xa8),
       (uint)*(ushort *)(param_1 + 0x5e) < uVar7 + (iVar5 - *(int *)(param_1 + 0xa4)))) {
      iVar5 = pskb_expand_head(param_1,0,0,0x2080020);
      if (iVar5 != 0) {
        return iVar5;
      }
      goto LAB_c0625180;
    }
  }
  else {
LAB_c0625180:
    iVar5 = *(int *)(param_1 + 0xa8);
  }
  uVar7 = ~(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10));
  uVar4 = (undefined2)(uVar7 >> 0x10);
  if (uVar7 >> 0x10 == 0) {
    uVar4 = 0xffff;
  }
  *(undefined2 *)(iVar5 + iVar6) = uVar4;
LAB_c0625196:
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
  return 0;
}

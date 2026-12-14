// 功能：生成并发送 UDP 报文：写入源端口、目的端口与长度字段，处理 UDP-Lite 长度截断，依据校验和模式计算 UDP 校验和并调用 ip_send_skb，更新 UDP 发出/出错统计并处理 EAGAIN 丢包。
// 名称：udp_send_skb
// 地址：0xc067248c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint udp_send_skb(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;

  iVar13 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(param_1 + 0xa8);
  iVar10 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
  iVar11 = *(int *)(param_1 + 0x54);
  cVar1 = *(char *)(iVar13 + 0x270);
  *(undefined2 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96)) =
       *(undefined2 *)(iVar13 + 0x1d4);
  uVar12 = iVar11 - (iVar10 - iVar8);
  uVar7 = *(undefined2 *)(param_2 + 0x28);
  *(undefined2 *)(iVar10 + 6) = 0;
  *(ushort *)(iVar10 + 4) = (ushort)((uVar12 & 0xff) << 8) | (ushort)(uVar12 >> 8) & 0xff;
  *(undefined2 *)(iVar10 + 2) = uVar7;
  if (cVar1 == '\0') {
    if (((int)((uint)*(byte *)(iVar13 + 0xe0) << 0x1d) < 0) &&
       (*(short *)(*(int *)(param_1 + 0xa0) + 2) == 0)) {
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
    }
    else {
      if ((*(byte *)(param_1 + 0x65) & 3) != 3) {
        uVar4 = csum_partial(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96),8,
                             *(undefined4 *)(param_1 + 0x6c));
        for (piVar6 = *(int **)(*(int *)(param_1 + 0xa0) + 8); piVar6 != (int *)0x0;
            piVar6 = (int *)*piVar6) {
          uVar4 = piVar6[0x1b] + uVar4 + (uint)CARRY4(piVar6[0x1b],uVar4);
        }
        goto LAB_c0672500;
      }
      udp4_hwcsum(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),3,param_4)
      ;
    }
    uVar12 = ip_send_skb(&DAT_c082e2c8,param_1);
    if (uVar12 == 0) goto LAB_c0672614;
  }
  else {
    iVar8 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
    iVar11 = iVar8 - *(int *)(param_1 + 0xa8);
    uVar4 = *(int *)(param_1 + 0x54) - iVar11;
    if ((*(byte *)(*(int *)(param_1 + 0x10) + 0x270) & 2) != 0) {
      uVar2 = *(ushort *)(*(int *)(param_1 + 0x10) + 0x26c);
      uVar3 = (uint)uVar2;
      if ((int)uVar3 < (int)uVar4) {
        if (uVar3 != 0) {
          uVar4 = uVar3;
        }
        *(ushort *)(iVar8 + 4) = (ushort)((uVar3 & 0xff) << 8) | uVar2 >> 8;
      }
    }
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
    uVar4 = skb_checksum(param_1,iVar11,uVar4,0);
LAB_c0672500:
    uVar3 = *(uint *)(param_2 + 0x20);
    uVar5 = *(uint *)(param_2 + 0x24);
    uVar12 = uVar12 + *(byte *)(iVar13 + 0xe1);
    uVar9 = uVar4 + uVar5;
    bVar14 = CARRY4(uVar9,uVar3) || CARRY4(uVar9 + uVar3,(uint)CARRY4(uVar4,uVar5));
    uVar4 = uVar9 + uVar3 + (uint)CARRY4(uVar4,uVar5);
    uVar12 = uVar12 >> 8 | uVar12 * 0x1000000;
    uVar12 = uVar4 + uVar12 + bVar14 +
             (uint)(CARRY4(uVar4,uVar12) || CARRY4(uVar4 + uVar12,(uint)bVar14));
    uVar12 = ~(uVar12 + (uVar12 >> 0x10 | uVar12 * 0x10000));
    uVar7 = (undefined2)(uVar12 >> 0x10);
    if (uVar12 >> 0x10 == 0) {
      uVar7 = 0xffff;
    }
    *(undefined2 *)(iVar10 + 6) = uVar7;
    uVar12 = ip_send_skb(&DAT_c082e2c8,param_1);
    if (uVar12 == 0) {
      if (cVar1 != '\0') {
        disableIRQinterrupts();
        _DAT_00000010 = _DAT_00000010 + 1;
        return 0;
      }
LAB_c0672614:
      disableIRQinterrupts();
      _DAT_00000010 = _DAT_00000010 + 1;
      return 0;
    }
  }
  if ((uVar12 == 0xffffff97) && ((*(byte *)(iVar13 + 0x1e4) & 1) == 0)) {
    if (cVar1 == '\0') {
      disableIRQinterrupts();
      _DAT_00000018 = _DAT_00000018 + 1;
      uVar12 = 0;
    }
    else {
      disableIRQinterrupts();
      _DAT_00000018 = _DAT_00000018 + 1;
      uVar12 = *(byte *)(iVar13 + 0x1e4) & 1;
    }
  }
  return uVar12;
}

// 功能：拆分 TCP 发送 skb：为后半段分配新 skb、复制 TCP 控制块与时间戳、调整长度/序号/gso 计数并修正写队列。
// 名称：tcp_fragment
// 地址：0xc0666f80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tcp_fragment(int param_1,int *param_2,uint param_3,uint param_4,undefined4 param_5)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;

  if ((uint)param_2[0x15] < param_3) {
    warn_slowpath_null("net/ipv4/tcp_output.c",0x49f,param_3,param_4,param_4);
    return 0xffffffea;
  }
  uVar12 = (param_2[0x15] - param_3) - param_2[0x16];
  uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
  if (*(int *)(param_1 + 0xd0) + 0x20300 < *(int *)(param_1 + 0xe4) >> 1) {
    piVar11 = *(int **)(param_1 + 0xd4);
    piVar5 = (int *)(param_1 + 0xd4);
    piVar9 = *(int **)(param_1 + 0x194);
    if (piVar11 == piVar5) {
      piVar11 = (int *)0x0;
    }
    if (piVar11 == piVar9) {
      if (param_2 != (int *)0x0) {
LAB_c0667212:
        disableIRQinterrupts();
        _DAT_000001d8 = _DAT_000001d8 + 1;
        return 0xfffffff4;
      }
    }
    else if (param_2 != piVar11) {
      if (piVar9 == (int *)0x0) {
        piVar9 = *(int **)(param_1 + 0xd8);
        if (piVar5 == piVar9) {
          piVar9 = (int *)0x0;
        }
      }
      else {
        piVar9 = (int *)piVar9[1];
        if (piVar9 == piVar5) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc066724c);
          (*pcVar1)();
        }
      }
      if (param_2 != piVar9) goto LAB_c0667212;
    }
  }
  if (((((int)((uint)*(byte *)((int)param_2 + 0x62) << 0x1f) < 0) &&
       ((*(uint *)(param_2[0x28] + 0x20) & 0xffff) != 1)) &&
      (iVar8 = pskb_expand_head(param_2,0,0,param_5), iVar8 != 0)) ||
     (piVar5 = (int *)sk_stream_alloc_skb(param_1,uVar12,param_5,1), piVar5 == (int *)0x0)) {
    uVar7 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + piVar5[0x2b];
    iVar8 = piVar5[0x2b];
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - iVar8;
      iVar8 = piVar5[0x2b];
    }
    iVar6 = param_2[0x15];
    piVar5[0x2b] = ((iVar6 - param_3) - uVar12) + iVar8;
    iVar8 = param_2[6];
    param_2[0x2b] = ((param_2[0x2b] + param_3) - iVar6) + uVar12;
    piVar5[6] = iVar8 + param_3;
    piVar5[7] = param_2[7];
    bVar2 = *(byte *)(param_2 + 9);
    param_2[7] = iVar8 + param_3;
    *(byte *)(param_2 + 9) = bVar2 & 0xf6;
    *(byte *)(piVar5 + 9) = bVar2;
    *(undefined1 *)((int)piVar5 + 0x25) = *(undefined1 *)((int)param_2 + 0x25);
    *(byte *)((int)piVar5 + 0x27) =
         *(byte *)((int)piVar5 + 0x27) & 0xfd | *(byte *)((int)param_2 + 0x27) & 2;
    *(byte *)((int)param_2 + 0x27) = *(byte *)((int)param_2 + 0x27) & 0xfd;
    if ((*(char *)param_2[0x28] == '\0') && ((*(byte *)((int)param_2 + 0x65) & 3) != 3)) {
      iVar8 = param_2[0x2a];
      uVar7 = skb_put(piVar5,uVar12);
      iVar8 = csum_partial_copy_nocheck(iVar8 + param_3,uVar7,uVar12,0);
      piVar5[0x1b] = iVar8;
      skb_trim(param_2,param_3);
      uVar12 = ~piVar5[0x1b];
      if ((param_3 & 1) != 0) {
        uVar12 = uVar12 >> 8 | uVar12 << 0x18;
      }
      param_2[0x1b] = param_2[0x1b] + uVar12 + (uint)CARRY4(param_2[0x1b],uVar12);
    }
    else {
      *(byte *)((int)param_2 + 0x65) = *(byte *)((int)param_2 + 0x65) | 3;
      skb_split(param_2,piVar5,param_3);
    }
    *(byte *)((int)piVar5 + 0x65) =
         *(byte *)((int)piVar5 + 0x65) & 0xfc | *(byte *)((int)param_2 + 0x65) & 3;
    iVar8 = param_2[3];
    piVar5[2] = param_2[2];
    piVar5[3] = iVar8;
    tcp_fragment_tstamp(param_2,piVar5);
    uVar3 = *(ushort *)(param_2 + 8);
    if ((param_4 < (uint)param_2[0x15]) && ((*(byte *)((int)param_2 + 0x65) & 3) != 0)) {
      uVar4 = __udivsi3((param_4 - 1) + param_2[0x15],param_4);
      *(short *)((int)param_2 + 0x22) = (short)param_4;
      *(undefined2 *)(param_2 + 8) = uVar4;
    }
    else {
      param_2[8] = 1;
    }
    if ((param_4 < (uint)piVar5[0x15]) && ((*(byte *)((int)piVar5 + 0x65) & 3) != 0)) {
      uVar4 = __udivsi3((param_4 - 1) + piVar5[0x15],param_4);
      *(short *)((int)piVar5 + 0x22) = (short)param_4;
      *(undefined2 *)(piVar5 + 8) = uVar4;
    }
    else {
      piVar5[8] = 1;
    }
    iVar8 = param_2[0xd];
    iVar6 = param_2[0xe];
    iVar10 = param_2[0xf];
    piVar5[0xc] = param_2[0xc];
    piVar5[0xd] = iVar8;
    piVar5[0xe] = iVar6;
    piVar5[0xf] = iVar10;
    iVar8 = param_2[0x11];
    piVar5[0x10] = param_2[0x10];
    piVar5[0x11] = iVar8;
    if ((-1 < *(int *)(param_1 + 900) - piVar5[7]) &&
       ((uint)uVar3 - (uint)*(ushort *)(param_2 + 8) != (uint)*(ushort *)(piVar5 + 8))) {
      tcp_adjust_pcount(param_1,param_2);
    }
    uVar7 = 0;
    *(byte *)((int)piVar5 + 0x62) = *(byte *)((int)piVar5 + 0x62) | 2;
    *(undefined4 *)(piVar5[0x28] + 0x20) = 0x10001;
    iVar8 = *param_2;
    *piVar5 = iVar8;
    piVar5[1] = (int)param_2;
    *param_2 = (int)piVar5;
    *(int **)(iVar8 + 4) = piVar5;
    *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  }
  return uVar7;
}

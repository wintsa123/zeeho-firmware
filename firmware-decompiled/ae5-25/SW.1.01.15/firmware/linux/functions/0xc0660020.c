// 功能：SACK 合并时更新被移位 skb 的统计：调整 sacked 计数、丢失标记与内存记账，必要时释放空 skb。
// 名称：tcp_shifted_skb
// 地址：0xc0660020
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong tcp_shifted_skb(int param_1,int *param_2,int param_3,uint param_4,int param_5,
                        undefined2 param_6,undefined1 param_7)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;

  iVar5 = param_2[1];
  if (iVar5 != param_1 + 0xd4) {
    if (param_4 != 0) {
      tcp_sacktag_one(param_1,param_3,*(undefined1 *)((int)param_2 + 0x25),param_2[6],
                      param_5 + param_2[6],param_7,param_4,param_2 + 2);
      tcp_rate_skb_delivered(param_1,param_2,*(undefined4 *)(param_3 + 0x18));
      if (*(int **)(param_1 + 0x4d4) == param_2) {
        *(uint *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + param_4;
      }
      *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + param_5;
      param_2[6] = param_2[6] + param_5;
      *(short *)(iVar5 + 0x20) = *(short *)(iVar5 + 0x20) + (short)param_4;
      uVar2 = (uint)*(ushort *)(param_2 + 8);
      if ((uVar2 < param_4) && (DAT_c0834823 == '\0')) {
        DAT_c0834823 = '\x01';
        warn_slowpath_null("net/ipv4/tcp_input.c",0x530);
        uVar2 = (uint)*(ushort *)(param_2 + 8);
      }
      uVar6 = uVar2 - param_4 & 0xffff;
      *(short *)(param_2 + 8) = (short)(uVar2 - param_4);
      if (*(short *)(iVar5 + 0x22) == 0) {
        *(undefined2 *)(iVar5 + 0x22) = param_6;
        uVar6 = (uint)*(ushort *)(param_2 + 8);
      }
      if (uVar6 < 2) {
        *(undefined2 *)((int)param_2 + 0x22) = 0;
      }
      *(byte *)(iVar5 + 0x25) = *(byte *)((int)param_2 + 0x25) & 0x80 | *(byte *)(iVar5 + 0x25);
      if (param_2[0x15] == 0) {
        if (param_2 == *(int **)(param_1 + 0x4d8)) {
          *(int *)(param_1 + 0x4d8) = iVar5;
        }
        if (param_2 == *(int **)(param_1 + 0x4d4)) {
          *(int *)(param_1 + 0x4d4) = iVar5;
          *(uint *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) - (uint)*(ushort *)(iVar5 + 0x20);
        }
        *(byte *)(iVar5 + 0x24) = *(byte *)(iVar5 + 0x24) | *(byte *)(param_2 + 9);
        *(byte *)(iVar5 + 0x27) =
             *(byte *)(iVar5 + 0x27) & 0xfd | *(byte *)((int)param_2 + 0x27) & 2;
        if ((int)((uint)*(byte *)(param_2 + 9) << 0x1f) < 0) {
          *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
        }
        if (param_2 == *(int **)(param_1 + 0x52c)) {
          iVar4 = *param_2;
          if (param_1 + 0xd4 == iVar4) {
            iVar4 = 0;
          }
          *(int *)(param_1 + 0x52c) = iVar4;
        }
        tcp_skb_collapse_tstamp(iVar5,param_2);
        if (*(int *)(iVar5 + 0x44) != 0 || *(int *)(iVar5 + 0x40) != 0) {
          *(undefined4 *)(iVar5 + 0x40) = 0;
          *(undefined4 *)(iVar5 + 0x44) = 0;
        }
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
        iVar5 = *param_2;
        piVar3 = (int *)param_2[1];
        *param_2 = 0;
        param_2[1] = 0;
        *(int **)(iVar5 + 4) = piVar3;
        *piVar3 = iVar5;
        uVar6 = *(uint *)(param_1 + 0xe4);
        *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000;
        uVar2 = param_2[0x2b];
        cVar9 = uVar2 <= uVar6;
        cVar10 = SBORROW4(uVar6,uVar2);
        iVar5 = uVar6 - uVar2;
        cVar7 = iVar5 < 0;
        cVar8 = iVar5 == 0;
        *(int *)(param_1 + 0xe4) = iVar5;
        if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
          uVar2 = param_2[0x2b] + *(int *)(param_1 + 0x98);
          *(uint *)(param_1 + 0x98) = uVar2;
          cVar9 = 0x1fffff < uVar2;
          cVar10 = SBORROW4(uVar2,0x200000);
          cVar7 = (int)(uVar2 - 0x200000) < 0;
          cVar8 = uVar2 == 0x200000;
          if (0x1fffff < (int)uVar2) {
            __sk_mem_reclaim(param_1,0x100000);
          }
        }
        __kfree_skb(param_2);
        disableIRQinterrupts();
        iRam00000128 = iRam00000128 + 1;
        return CONCAT44((uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar9 << 2 | cVar10 << 1 | in_Q) <<
                        0x1b,1);
      }
      if ((short)param_2[8] != 0) {
        disableIRQinterrupts();
        iRam00000124 = iRam00000124 + 1;
        return (ulonglong)((uint)(byte)((param_2[0x15] < 0) << 4 | 4U | in_Q) << 0x1b) << 0x20;
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc06601ca);
  (*pcVar1)();
}

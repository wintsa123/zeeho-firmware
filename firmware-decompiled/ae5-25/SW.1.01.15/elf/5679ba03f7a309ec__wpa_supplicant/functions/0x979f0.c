// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、Size、FUN_000ebd60，使用字符串 "WMM: TS Info: UP=%d PSB=%d Direction=%d TID=%…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000979f0
// 地址：0x979f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000979f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  bool bVar8;

  uVar5 = (*(byte *)(param_1 + 8) & 0x1f) >> 1;
  uVar6 = (*(byte *)(param_1 + 8) & 0x7f) >> 5;
  FUN_000204c8(2,"WMM: TS Info: UP=%d PSB=%d Direction=%d TID=%d",
               (*(byte *)(param_1 + 9) & 0x3f) >> 3,(*(byte *)(param_1 + 9) & 7) >> 2,uVar6,uVar5,
               param_3);
  pcVar7 = "";
  if ((*(ushort *)(param_1 + 0xb) & 0x8000) != 0) {
    pcVar7 = " (fixed)";
  }
  FUN_000204c8(2,"WMM: Nominal MSDU Size: %d%s",*(ushort *)(param_1 + 0xb) & 0x7fff,pcVar7,uVar6,
               uVar5,param_3);
  FUN_000204c8(2,"WMM: Mean Data Rate: %u bps",*(undefined4 *)(param_1 + 0x27));
  FUN_000204c8(2,"WMM: Minimum PHY Rate: %u bps",*(undefined4 *)(param_1 + 0x37));
  FUN_000204c8(2,"WMM: Surplus Bandwidth Allowance: %u.%04u",*(ushort *)(param_1 + 0x3b) >> 0xd,
               (*(ushort *)(param_1 + 0x3b) & 0x1fff) * 10000 >> 0xd);
  if (*(ushort *)(param_1 + 0xb) == 0) {
    pcVar7 = "WMM: Invalid Nominal MSDU Size (0)";
  }
  else {
    uVar5 = FUN_000ebd60((uint)*(ushort *)(param_1 + 0xb) + (*(uint *)(param_1 + 0x27) >> 3) + -1);
    FUN_000204c8(2,"WMM: Packets-per-second estimate for TSPEC: %d",uVar5);
    pcVar7 = *(char **)(param_1 + 0x37);
    if ("s.tmp" < pcVar7) {
      uVar1 = *(ushort *)(param_1 + 0x3b);
      if (0x2000 < uVar1) {
        iVar4 = FUN_000ebd60((*(ushort *)(param_1 + 0xb) & 0x7fff) << 3,(uint)pcVar7 / 1000000,
                             (int)pcVar7 * 0x431bde83);
        uVar2 = (ulonglong)(uint)uVar1 * (ulonglong)uVar5;
        lVar3 = (ulonglong)(iVar4 + 0x32U) * (uVar2 & 0xffffffff);
        uVar5 = (iVar4 + 0x32U) * (int)(uVar2 >> 0x20) + (int)((ulonglong)lVar3 >> 0x20);
        FUN_000204c8(2,"WMM: Estimated medium time: %lu",(uint)lVar3 >> 0xd | uVar5 * 0x80000);
        bVar8 = uVar5 < 2;
        if (uVar5 == 1) {
          bVar8 = (uint)lVar3 < 0x6e362000;
        }
        if (bVar8) {
          *(ushort *)(param_1 + 0x3d) =
               (ushort)((ulonglong)lVar3 >> 0x10) >> 2 | (short)uVar5 * 0x4000;
          return 0;
        }
        FUN_000204c8(2,"WMM: Refuse TSPEC request for over 75%% of available bandwidth");
        return 3;
      }
      pcVar7 = "WMM: Surplus Bandwidth Allowance not greater than unity";
    }
    else {
      pcVar7 = "WMM: Too small Minimum PHY Rate";
    }
  }
  FUN_000204c8(2,pcVar7);
  return 1;
}

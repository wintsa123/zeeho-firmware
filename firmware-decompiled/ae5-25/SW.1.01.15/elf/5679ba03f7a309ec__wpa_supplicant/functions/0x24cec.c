// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fa14、t，使用字符串 "Not associated to a WMM AP, WMM AC is Disable…"，并访问全局量 DAT_000f3bd4，根据条件分支处理。
// 名称：FUN_00024cec
// 地址：0x24cec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00024cec(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *extraout_r3;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *local_30;
  undefined4 *local_2c;

  iVar3 = *(int *)(param_1 + 0xde0);
  if (iVar3 == 0) {
    iVar3 = FUN_0001fa14(param_2,param_3,"Not associated to a WMM AP, WMM AC is Disabled\n");
    return iVar3;
  }
  piVar9 = (int *)(param_1 + 0xde4);
  iVar1 = FUN_0001fa14(param_2,param_3,"WMM AC is Enabled\n");
  iVar7 = 0;
  local_2c = &DAT_000f3bd4;
  do {
    iVar8 = 0;
    iVar10 = 0;
    uVar4 = (*(byte *)(iVar3 + iVar7 * 4) & 3) >> 1;
    uVar5 = *(byte *)(iVar3 + iVar7 * 4) & 1;
    iVar2 = FUN_0001fa14(param_2 + iVar1,param_3 - iVar1,"%s: acm=%d uapsd=%d\n",*local_2c,uVar5,
                         uVar4);
    iVar1 = iVar1 + iVar2;
    local_30 = piVar9;
    do {
      iVar2 = *local_30;
      piVar6 = local_30 + 1;
      if (iVar2 != 0) {
        iVar8 = iVar8 + 1;
        uVar4 = (uint)*(byte *)(param_1 + 0xdc);
        uVar5 = (*(byte *)(iVar2 + 9) & 0x3f) >> 3;
        iVar2 = FUN_0001fa14(param_2 + iVar1,param_3 - iVar1,
                             "\tTSID=%u UP=%u\n\tAddress = %02x:%02x:%02x:%02x:%02x:%02x\n\tWMM AC dir = %s\n\tTotal admitted time = %u\n\n"
                             ,(*(byte *)(iVar2 + 8) & 0x1f) >> 1,uVar5,uVar4,
                             *(undefined1 *)(param_1 + 0xdd),*(undefined1 *)(param_1 + 0xde),
                             *(undefined1 *)(param_1 + 0xdf),*(undefined1 *)(param_1 + 0xe0),
                             *(undefined1 *)(param_1 + 0xe1),
                             (&PTR_s_Uplink_000f3be4)[(*(byte *)(iVar2 + 8) & 0x7f) >> 5],
                             *(undefined2 *)(iVar2 + 0x3d));
        iVar1 = iVar1 + iVar2;
        piVar6 = extraout_r3;
      }
      iVar10 = iVar10 + 1;
      local_30 = local_30 + 1;
    } while (iVar10 != 3);
    if (iVar8 == 0) {
      iVar2 = FUN_0001fa14(param_2 + iVar1,param_3 - iVar1,"\t(No Traffic Stream)\n\n",piVar6,uVar5,
                           uVar4);
      iVar1 = iVar1 + iVar2;
    }
    iVar7 = iVar7 + 1;
    piVar9 = piVar9 + 3;
    local_2c = local_2c + 1;
  } while (iVar7 != 4);
  return iVar1;
}

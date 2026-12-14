// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e4c918，根据条件分支处理。
// 名称：FUN_ram_02e4c83c
// 地址：0x2e4c83c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c83c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_gp;
  ushort local_30 [12];

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e340(0xa3);
  local_30[0] = 1;
  local_30[1] = 2;
  local_30[2] = 4;
  local_30[3] = 8;
  local_30[4] = 0x10;
  local_30[5] = 0x20;
  local_30[6] = 0x41;
  local_30[7] = 0x82;
  local_30[8] = 0x104;
  local_30[9] = 0x207;
  uVar6 = 0;
  local_30[10] = 0x40c;
  uVar3 = 0x7fff;
  uVar2 = 0;
  do {
    if (uVar1 == local_30[uVar6]) {
      *param_1 = uVar6 & 0xffff;
      goto LAB_ram_02e4c918;
    }
    iVar4 = uVar1 - local_30[uVar6];
    uVar5 = iVar4 * (uint)(-1 < iVar4) | -iVar4 * (uint)(iVar4 < 0);
    if ((int)uVar5 < (int)uVar3) {
      uVar3 = uVar5 & 0xffff;
      uVar2 = uVar6 & 0xffff;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0xb);
  *param_1 = uVar2;
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Aec_Duplex");
  FUN_ram_02e6869e("MAIN_PFGAINLIMIT value is not in the list of DSP Manager Tool: 0x%x\n",uVar1);
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Aec_Duplex");
  FUN_ram_02e6869e("list : 0x1, 0x2, 0x4, 0x8, 0x10, 0x20, 0x41, 0x82, 0x104, 0x207, 0x40C\n");
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Aec_Duplex");
  FUN_ram_02e6869e("The most closed index is returned\n");
LAB_ram_02e4c918:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}

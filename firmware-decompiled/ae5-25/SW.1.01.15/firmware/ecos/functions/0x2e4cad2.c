// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e4cbae，根据条件分支处理。
// 名称：FUN_ram_02e4cad2
// 地址：0x2e4cad2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4cad2(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_gp;
  ushort local_30 [12];

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e340(0xa2);
  local_30[0] = 0x2666;
  local_30[1] = 0xccd;
  local_30[2] = 0xb85;
  local_30[3] = 0x8f6;
  local_30[4] = 0x666;
  local_30[5] = 0x3d7;
  local_30[6] = 0x28f;
  local_30[7] = 0x148;
  local_30[8] = 0x127;
  local_30[9] = 0xc5;
  uVar4 = 0;
  local_30[10] = 0x62;
  uVar3 = 0x7fff;
  uVar2 = 0;
  do {
    if (uVar1 == local_30[uVar4]) {
      *param_1 = uVar4;
      goto LAB_ram_02e4cbae;
    }
    iVar5 = uVar1 - local_30[uVar4];
    uVar6 = iVar5 * (uint)(-1 < iVar5) | -iVar5 * (uint)(iVar5 < 0);
    if ((int)uVar6 < (int)uVar3) {
      uVar3 = uVar6 & 0xffff;
      uVar2 = uVar4 & 0xffff;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0xb);
  *param_1 = uVar2;
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Nlp_Residual_Echo");
  FUN_ram_02e6869e("RISC_MAIN_PFWEIGHT value is not in the list of DSP Manager Tool:0x%x\n",uVar1);
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Nlp_Residual_Echo");
  FUN_ram_02e6869e(
                  "list : 0x4000, 0x3276, 0x2949, 0x2621, 0x2293, 0x1966, 0x1638, 0x1310, 0x983, 0x655, 0x147\n"
                  );
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Nlp_Residual_Echo");
  FUN_ram_02e6869e("The most closed index is returned\n");
LAB_ram_02e4cbae:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}

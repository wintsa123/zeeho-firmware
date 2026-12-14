// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e3f0、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e4cee6，根据条件分支处理。
// 名称：FUN_ram_02e4cdfe
// 地址：0x2e4cdfe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4cdfe(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_gp;
  ushort local_38 [12];

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  local_38[0] = 1;
  local_38[1] = 4;
  local_38[2] = 7;
  local_38[3] = 10;
  local_38[4] = 0xd;
  local_38[5] = 0x10;
  local_38[6] = 0x13;
  local_38[7] = 0x16;
  local_38[8] = 0x19;
  local_38[9] = 0x1c;
  local_38[10] = 0x1f;
  uVar1 = FUN_ram_02e5e3f0(0x7b);
  uVar1 = (int)(uVar1 & 0x3e0) >> 5;
  if (uVar1 == 0) {
    *param_1 = 4;
  }
  else {
    uVar4 = 0;
    uVar3 = 0x1f;
    uVar2 = 0;
    do {
      if (uVar1 == local_38[uVar4]) {
        *param_1 = uVar4;
        goto LAB_ram_02e4cee6;
      }
      iVar5 = uVar1 - local_38[uVar4];
      uVar6 = iVar5 * (uint)(-1 < iVar5) | -iVar5 * (uint)(iVar5 < 0);
      if ((int)uVar6 < (int)uVar3) {
        uVar3 = uVar6 & 0xffff;
        uVar2 = uVar4 & 0xffff;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0xb);
    *param_1 = uVar2;
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Nlp_Comfort_Noise_Scale");
    FUN_ram_02e6869e("RISC_APP_CN_EXEC_GAIN value is not in the list of DSP Manager Tool: %d\n",
                     uVar1);
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Nlp_Comfort_Noise_Scale");
    FUN_ram_02e6869e("list : 1, 4, 7, 10, 13, 16, 19, 22, 25, 28, 31\n");
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Nlp_Comfort_Noise_Scale");
    FUN_ram_02e6869e("The most closed index is returned\n");
  }
LAB_ram_02e4cee6:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}

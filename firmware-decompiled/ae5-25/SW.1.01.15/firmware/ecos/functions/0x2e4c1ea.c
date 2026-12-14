// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e48a5c、FUN_ram_02e6869e、FUN_ram_02e5e294、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e4c230，根据条件分支处理。
// 名称：FUN_ram_02e4c1ea
// 地址：0x2e4c1ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c1ea(int param_1,uint param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  char *pcVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int unaff_gp;
  short local_36;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  sVar1 = FUN_ram_02e48a5c(param_1);
  uVar3 = param_3 & 0xffff;
  if (uVar3 == 0xc) {
    uVar3 = 1;
  }
  else if (uVar3 < 0xd) {
    if (uVar3 != 6) {
LAB_ram_02e4c230:
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_App_Filter");
      pcVar4 = "invalid nSlope\n";
      goto LAB_ram_02e4c28c;
    }
    uVar3 = 0;
  }
  else if (uVar3 == 0x12) {
    uVar3 = 2;
  }
  else {
    if (uVar3 != 0x18) goto LAB_ram_02e4c230;
    uVar3 = 3;
  }
  iVar6 = 0;
  if ((param_4 & 0xffff) != 0) {
    if ((param_4 & 0xffff) != 0xb4) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_App_Filter");
      pcVar4 = "invalid phase\n";
      goto LAB_ram_02e4c28c;
    }
    iVar6 = 1;
  }
  if (param_4 >> 0x10 < 0x4e21) {
    local_36 = (short)(param_3 >> 0x10);
    iVar9 = 5;
    if (local_36 == 0) {
      iVar9 = 4;
    }
    uVar10 = ((param_2 >> 0x10) << 3 | (param_2 & 0xffff) << 9) & 0xffff | uVar3 | iVar9 << 6;
    uVar7 = (&DAT_ram_02eb9208)[param_4 >> 0x10 & 0x3f] & 0x3fff | iVar6 << 0xf;
    if (uVar3 < 2) {
      uVar3 = 0;
      uVar8 = 0;
    }
    else {
      uVar8 = uVar10 | 4;
      uVar3 = uVar7;
    }
    sVar5 = sVar1 + 0x14;
    if (param_1 == 0xffff) {
      do {
        FUN_ram_02e5e294(sVar5,uVar10);
        FUN_ram_02e5e294(sVar5 + 1,uVar7);
        FUN_ram_02e5e294(sVar5 + 2,uVar8);
        sVar2 = sVar5 + 3;
        sVar5 = sVar5 + 0x28;
        FUN_ram_02e5e294(sVar2,uVar3);
      } while (sVar5 != (short)(sVar1 + 0x104));
    }
    else {
      FUN_ram_02e5e294(sVar5,uVar10);
      FUN_ram_02e5e294(sVar1 + 0x15,uVar7);
      FUN_ram_02e5e294(sVar1 + 0x16,uVar8);
      FUN_ram_02e5e294(sVar1 + 0x17,uVar3);
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_App_Filter");
  pcVar4 = "invalid cut-off frequence\n";
LAB_ram_02e4c28c:
  FUN_ram_02e6869e(pcVar4);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0xfffffff8;
}

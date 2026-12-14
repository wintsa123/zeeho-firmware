// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02e5e2f4、FUN_ram_02e5cf44、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 LAB_ram_02e4b52c，根据条件分支处理。
// 名称：FUN_ram_02e4b4d0
// 地址：0x2e4b4d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4b4d0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;
  short local_28;
  ushort uStack_26;
  short local_24;
  ushort local_22;

  uStack_26 = (ushort)((uint)param_2 >> 0x10);
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 8) {
    iVar5 = 0x44;
  }
  else if (param_1 < 9) {
    if (param_1 == 2) {
      iVar5 = 0x42;
    }
    else if (param_1 == 4) {
      iVar5 = 0x43;
    }
    else {
      if (param_1 != 1) {
LAB_ram_02e4b52c:
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_BassManagement");
        pcVar2 = "invalid channel index\n";
        goto LAB_ram_02e4b5a2;
      }
LAB_ram_02e4b552:
      iVar5 = 0x41;
    }
  }
  else if (param_1 == 0x20) {
    iVar5 = 0x46;
  }
  else {
    if (param_1 == 0xffff) goto LAB_ram_02e4b552;
    if (param_1 != 0x10) goto LAB_ram_02e4b52c;
    iVar5 = 0x45;
  }
  local_22 = (ushort)((uint)param_3 >> 0x10);
  if (local_22 == 0xc) {
    sVar1 = 1;
  }
  else if (local_22 < 0xd) {
    if (local_22 != 6) {
LAB_ram_02e4b57e:
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_BassManagement");
      pcVar2 = "invalid nSlope\n";
      goto LAB_ram_02e4b5a2;
    }
    sVar1 = 0;
  }
  else if (local_22 == 0x12) {
    sVar1 = 2;
  }
  else {
    if (local_22 != 0x18) goto LAB_ram_02e4b57e;
    sVar1 = 3;
  }
  if (uStack_26 < 0x20) {
    local_28 = (short)param_2;
    if (local_28 == 0) {
      uStack_26 = 0;
    }
    local_24 = (short)param_3;
    uStack_26 = uStack_26 | local_24 << 7 | sVar1 << 8;
    if (param_1 == 0xffff) {
      iVar4 = 0;
      do {
        uVar3 = iVar5 + iVar4;
        iVar4 = iVar4 + 1;
        FUN_ram_02e5e2f4(uVar3 & 0xffff,uStack_26);
      } while (iVar4 != 6);
    }
    else {
      FUN_ram_02e5e2f4(iVar5,uStack_26);
    }
    FUN_ram_02e5cf44(5,4,0,0);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_BassManagement");
  pcVar2 = "invalid cut-off frequence\n";
LAB_ram_02e4b5a2:
  FUN_ram_02e6869e(pcVar2);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0xfffffff8;
}

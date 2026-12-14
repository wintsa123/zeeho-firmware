// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c8dc、FUN_ram_02e6869e、FUN_ram_02e36660、FUN_ram_02e3b830、failed，使用字符串 "[Disp][%s:%d] Get display source is fail "，并访问全局量 DAT_ram_02eb3bb0，根据条件分支处理。
// 名称：FUN_ram_02e44926
// 地址：0x2e44926
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e44926(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_gp;
  uint local_3c;
  uint local_38;
  int local_34;

  local_3c = 0;
  local_38 = 0;
  iVar3 = FUN_ram_02e3c8dc(&local_3c);
  if ((iVar3 != 0) || (iVar3 = FUN_ram_02e3c8dc(&local_38,1), iVar3 != 0)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Get display source is fail\n","MID_DISP_SetVppBlackScreenEx",
                     0xc3a);
    return true;
  }
  if (3 < param_1) {
    return (bool)7;
  }
  bVar2 = (&DAT_ram_02eb3bb0)[param_1];
  bVar1 = param_2 != 0;
  if ((local_3c == bVar2) && (iVar3 = FUN_ram_02e36660(), iVar3 == 1)) {
    iVar4 = FUN_ram_02e3b830(0,bVar1,param_3 != 0);
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      FUN_ram_02e6869e("[Disp][%s:%d] Disable video by zero size is failed (id = 0)\n",
                       "MID_DISP_SetVppBlackScreenEx",0xc60);
      iVar3 = 1;
    }
  }
  else {
    iVar3 = FUN_ram_02e36660(0);
    if (iVar3 == 1) {
      iVar3 = 0;
      iVar4 = 0;
    }
    else {
      FUN_ram_02e6869e("[Disp][%s:%d] Panel path is in power-off state\n",
                       "MID_DISP_SetVppBlackScreenEx",0xc68);
      iVar3 = 1;
      iVar4 = 0;
    }
  }
  if ((local_38 == bVar2) && (iVar5 = FUN_ram_02e36660(1), iVar5 == 1)) {
    if (iVar4 != 0) {
      pcVar6 = "[Disp][%s:%d] Disable video by zero size is failed (id = 1)\n";
      uVar7 = 0xc73;
LAB_ram_02e44a3e:
      iVar3 = iVar3 + 1;
      FUN_ram_02e6869e(pcVar6,"MID_DISP_SetVppBlackScreenEx",uVar7);
    }
  }
  else {
    iVar5 = FUN_ram_02e36660(1);
    if (iVar5 != 1) {
      pcVar6 = "[Disp][%s:%d] CVBS path is power-off\n";
      uVar7 = 0xc7b;
      goto LAB_ram_02e44a3e;
    }
  }
  if ((param_1 - 2 < 2) && (iVar5 = FUN_ram_02e36660(0), iVar5 == 1)) {
    if (*(byte *)(unaff_gp + 0xf60) == param_1) {
      if (bVar1) {
        FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),3,2,7);
        iVar5 = FUN_ram_02e3668e();
        if (iVar5 != 0) {
          uVar7 = *(undefined4 *)(unaff_gp + -0x1ed4c);
          uVar8 = 2;
          uVar9 = 7;
LAB_ram_02e44abc:
          FUN_ram_02e37834(uVar7,3,uVar8,uVar9);
        }
      }
      else {
        FUN_ram_02e38c06(1,&local_34);
        if (local_34 == 0) {
          FUN_ram_02e38bcc(1,1);
        }
        FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),3,0,4);
        iVar5 = FUN_ram_02e3668e();
        if (iVar5 != 0) {
          uVar7 = *(undefined4 *)(unaff_gp + -0x1ed4c);
          uVar8 = 0;
          uVar9 = 4;
          goto LAB_ram_02e44abc;
        }
      }
      if (iVar4 == 0) goto LAB_ram_02e44b26;
      pcVar6 = "[Disp][%s:%d] Disable video by zero size is failed (id = 0)\n";
      uVar7 = 0xca5;
    }
    else {
      if ((bVar1) || (iVar4 = FUN_ram_02e3b830(0,0,param_3 != 0), iVar4 == 0))
      goto LAB_ram_02e44b26;
      pcVar6 = "[Disp][%s:%d] Disable video by zero size is failed (id = 0)\n";
      uVar7 = 0xcb5;
    }
  }
  else {
    iVar4 = FUN_ram_02e36660(0);
    if (iVar4 == 1) goto LAB_ram_02e44b26;
    pcVar6 = "[Disp][%s:%d] Panel path is in power-off state\n";
    uVar7 = 0xcbf;
  }
  iVar3 = iVar3 + 1;
  FUN_ram_02e6869e(pcVar6,"MID_DISP_SetVppBlackScreenEx",uVar7);
LAB_ram_02e44b26:
  return iVar3 != 0;
}

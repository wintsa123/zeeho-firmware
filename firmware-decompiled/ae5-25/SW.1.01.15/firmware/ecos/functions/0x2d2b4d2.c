// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e443e2、FUN_ram_02d28e78、FUN_ram_02e6869e、FUN_ram_02e3c8dc、FUN_ram_02d2a28a，使用字符串 "[VI] Video src %d %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2b4d2
// 地址：0x2d2b4d2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b4d2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;
  undefined4 local_18;
  int local_14;

  local_18 = 0;
  FUN_ram_02e443e2(&local_14);
  uVar1 = FUN_ram_02d28e78();
  FUN_ram_02e6869e("[VI] Video src %d %d\n",param_1,uVar1);
  *(int *)(unaff_gp + -0x2988) = param_1;
  iVar2 = FUN_ram_02e3c8dc(&local_18,1);
  if (iVar2 == 4) {
    FUN_ram_02e6869e("DRV_VPP_GetVideoSrcToDisp fail\n");
  }
  if (*(int *)(unaff_gp + -0x2988) == 1) {
    FUN_ram_02d2a28a(0);
    iVar2 = FUN_ram_02d28e78();
    if (iVar2 == 1) {
      iVar2 = FUN_ram_02e38c06(2,unaff_gp + -0x20220);
      if (iVar2 == 4) {
        FUN_ram_02e6869e("DRV_OSD_GetDispPlaneEnable ERROR\n");
      }
      iVar2 = FUN_ram_02e38c06(1,unaff_gp + -0x20224);
      if (iVar2 == 4) {
        FUN_ram_02e6869e("DRV_OSD_GetDispPlaneEnable ERROR\n");
      }
      FUN_ram_02e37918(0,0,1);
      iVar2 = FUN_ram_02e3668e();
      if (iVar2 != 0) {
        FUN_ram_02e37918(1,0,1);
      }
    }
    else {
      iVar2 = FUN_ram_02e43820(unaff_gp + -0x1e274,0);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("MID_DISP_GetDispFrmRate error\n");
      }
    }
  }
  if ((*(int *)(unaff_gp + -0x2988) - 2U < 2) || (*(int *)(unaff_gp + -0x298c) - 2U < 2)) {
    FUN_ram_02d29b08(0);
  }
  if (param_1 == 0) {
    if (*(int *)(unaff_gp + -0x20220) == 0xff) {
      FUN_ram_02d28e78();
    }
    else {
      iVar2 = FUN_ram_02e38bcc(2);
      if (iVar2 == 5) {
        FUN_ram_02e6869e(" DRV_OSD_SetDispPlaneEnable ERROR \n");
      }
      iVar2 = FUN_ram_02e38bcc(1,*(undefined4 *)(unaff_gp + -0x20224));
      if (iVar2 == 5) {
        FUN_ram_02e6869e(" DRV_OSD_SetDispPlaneEnable ERROR \n");
      }
      FUN_ram_02e37834(*(undefined4 *)(unaff_gp + 0x7f8),3,0,4);
      *(undefined4 *)(unaff_gp + -0x20220) = 0xff;
      *(undefined4 *)(unaff_gp + -0x20224) = 0xff;
    }
  }
  else {
    iVar2 = FUN_ram_02d28aa2();
    iVar2 = FUN_ram_02e44926(2,1,iVar2 == 1);
    if (iVar2 == 1) {
      FUN_ram_02e6869e("MID_DISP_SetVppBlackScreenEx ERROR\n");
    }
  }
  if (local_14 != 2) {
    FUN_ram_02d1aff2(0x3c);
  }
  FUN_ram_02d2b3da();
  if (local_14 != 2) {
    FUN_ram_02d1aff2(0x32);
  }
  if (param_1 == 1) {
    FUN_ram_02d2b372();
  }
  else if (param_1 == 2) {
    FUN_ram_02d2b2ae();
  }
  else if (param_1 == 3) {
    FUN_ram_02d2b31a();
  }
  else if ((param_1 == 0) && (iVar2 = FUN_ram_02e44834(2,1), iVar2 == 1)) {
    FUN_ram_02e6869e("MID_DISP_DisableVideoBySourceClose ERROR\n");
  }
  *(undefined4 *)(unaff_gp + -0x298c) = *(undefined4 *)(unaff_gp + -0x2988);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4f778、FUN_ram_02db6138、FUN_ram_02d60c7a、FUN_ram_02d1adfc、FUN_ram_02d4ea56，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d613ae，根据条件分支处理。
// 名称：FUN_ram_02d61134
// 地址：0x2d61134
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d61134(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  undefined1 uStack_35;
  char local_34;
  char local_33;
  short local_32;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;

  if (param_1 == 0) {
    return;
  }
  FUN_ram_02d4f778(&local_34);
  if ((local_34 == '\x01') && (*(char *)(*(int *)(unaff_gp + -0x1e214) + 0x8001) == '\0')) {
    local_33 = '\x03';
    iVar1 = FUN_ram_02db6138(*(undefined4 *)(param_1 + 0x3c),&local_30);
    if ((iVar1 == 0) && (iVar2 = FUN_ram_02d60c7a(local_30), iVar2 - 1U < 2)) {
      FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x14),0xffffffff);
      FUN_ram_02d4ea56(&local_33);
      if (local_33 != '\0') {
        local_2c = 0x20014;
        local_28 = iVar1;
        iVar1 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x10),&local_2c,0xc);
        if (iVar1 == 0) {
          if (local_33 == '\x02') {
            FUN_ram_02d4e3fe(1);
          }
          FUN_ram_02d54856();
          FUN_ram_02d4ec5a(&local_32);
          if (1 < (byte)local_32 - 1) {
            FUN_ram_02d5484a();
          }
          FUN_ram_02d61070();
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","pvr/pvr_core.c",0x276,
                           "_DVDPVR_ProcessRepeatChapterMonitor");
        }
      }
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x14));
    }
  }
  local_30 = 0;
  local_32 = 0;
  local_34 = '\x05';
  iVar1 = *(int *)(unaff_gp + -0x1e214);
  if ((((((iVar1 == 0) || (*(char *)(iVar1 + 0x8000) == '\0')) ||
        (*(char *)(iVar1 + 0x8001) != '\0')) ||
       ((*(char *)(iVar1 + 0x8002) != '\0' || (iVar1 = FUN_ram_02d54862(), iVar1 != 0)))) ||
      ((FUN_ram_02d559ea(&local_32), local_32 == 0 ||
       ((FUN_ram_02d58cdc(&uStack_35,&local_34), local_34 != '\x04' ||
        (iVar1 = FUN_ram_02db6138(*(undefined4 *)(param_1 + 0x3c),&local_30), iVar1 != 0)))))) ||
     (iVar1 = FUN_ram_02d60c7a(local_30), 1 < iVar1 - 1U)) {
    return;
  }
  iVar2 = *(int *)(unaff_gp + -0x1e214);
  iVar2 = iVar2 + 0x1800 + (uint)*(byte *)(iVar2 + 0x8009) * 0x200 + (uint)*(byte *)(iVar2 + 0x8008)
  ;
  if ((iVar1 == 1) && ((char)(*(char *)(iVar2 + 0xc3) - *(char *)(iVar2 + 0xc2)) == '\x01')) {
    iVar1 = FUN_ram_02d60dca(0);
    if ((iVar1 == 0) || (iVar1 - 3U < 3)) {
      FUN_ram_02d60d5e();
      FUN_ram_02d60cac();
      return;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pvr/pvr_core.c",0x251,"_DVDPVR_UpdateCurrChapter");
    FUN_ram_02e6869e("[+VR] ERROR!!!!! Code flow shouldn\'t enter this bracket.\n");
    FUN_ram_02e6869e("[+VR] \'ret == PVR_STAT_XXX\' should be add in this if statement.\n");
    return;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x14),0xffffffff);
  iVar2 = FUN_ram_02d54862();
  if (iVar2 != 0) goto LAB_ram_02d613ae;
  FUN_ram_02d4f778(&local_33);
  if (iVar1 == 1) {
    if (local_33 == '\x01') goto LAB_ram_02d61340;
    local_2c = 0x20005;
LAB_ram_02d61358:
    FUN_ram_02db3ac6(*(undefined4 *)(param_1 + 0x3c),param_1 + 0xd4);
    FUN_ram_02db3afc(*(undefined4 *)(param_1 + 0x3c),param_1 + 0xd8);
  }
  else {
    if (local_33 != '\x01') {
      local_2c = 0x20006;
      goto LAB_ram_02d61358;
    }
LAB_ram_02d61340:
    local_2c = 0x20014;
  }
  local_28 = 0;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x10),&local_2c,0xc);
  if (iVar1 == 0) {
    FUN_ram_02d54856();
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pvr/pvr_core.c",499,"_DVDPVR_ChangeChapter");
  }
LAB_ram_02d613ae:
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x14));
  return;
}

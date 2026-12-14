// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e36660、FUN_ram_02e3c8dc、FUN_ram_02e36480、FUN_ram_02e377ca，使用字符串 "[Disp][%s:%d] Invalid RCS ID : %d "，并访问全局量 LAB_ram_02e44b6c，根据条件分支处理。
// 名称：FUN_ram_02e44b32
// 地址：0x2e44b32
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02e44b32(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int unaff_gp;
  undefined4 local_24;
  undefined4 local_20 [2];
  int local_18;

  local_24 = 0;
  if (param_1 != 0) {
    if (param_1 == 1) {
      uVar3 = 3;
      goto LAB_ram_02e44b6c;
    }
    if (3 < param_1) {
      FUN_ram_02e6869e("[Disp][%s:%d] Invalid RCS ID : %d \n","MID_DISP_Set_VppRcsEnable",0xce1);
      return 7;
    }
  }
  uVar3 = 2;
LAB_ram_02e44b6c:
  iVar1 = FUN_ram_02e36660(0);
  if (iVar1 != 1) {
    return 9;
  }
  iVar1 = FUN_ram_02e3c8dc(&local_24,0);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_gp + 0xf50) = local_24;
  }
  else {
    FUN_ram_02e6869e("[Disp][%s:%d] DRV_VPP_GetVideoSrcToDisp is failed\n",
                     "MID_DISP_Set_VppRcsEnable",0xcf3);
  }
  local_20[0] = 0;
  FUN_ram_02e36480(local_20);
  if (local_18 == 1) {
    uVar2 = 0x19;
  }
  else {
    uVar2 = 0x1e;
  }
  *(undefined4 *)(unaff_gp + 0xf58) = uVar2;
  FUN_ram_02e377ca(0,unaff_gp + -0x1de8c);
  *(undefined1 *)(unaff_gp + 0xf60) = uVar3;
  iVar1 = FUN_ram_02e3b83c(uVar3);
  return iVar1 != 0;
}

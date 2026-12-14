// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e36660、FUN_ram_02e3669a，使用字符串 "[Disp][%s:%d] bSrcPlaneMask=%d, bExtScanCtrl=…"，并访问全局量 LAB_ram_02e43196，根据条件分支处理。
// 名称：FUN_ram_02e430f8
// 地址：0x2e430f8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e430f8(uint param_1,uint param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_28 = 1;
  FUN_ram_02e6869e("[Disp][%s:%d] bSrcPlaneMask=%d, bExtScanCtrl=%d, bCropRatio[0]=%d, bCropRatio[1]=%d, bCropRatio[2]=%d, bCropRatio[3]=%d\n"
                   ,"MID_DISP_SetExtScanInfo",0x2bd,param_1,param_2,*param_3,param_3[1],param_3[2],
                   param_3[3]);
  local_38 = (uint)*param_3;
  local_34 = (uint)param_3[1];
  if (100 < local_38 + local_34) {
    return 3;
  }
  local_30 = (uint)param_3[2];
  local_2c = (uint)param_3[3];
  if (100 < local_30 + local_2c) {
    return 3;
  }
  if (2 < param_2) {
    return 3;
  }
  if ((param_1 & 2) == 0) {
    uVar1 = param_1 & 1;
  }
  else {
    uVar1 = 1;
  }
  if ((param_1 & 0x10) == 0) {
    uVar3 = param_1 >> 2 & 1;
  }
  else {
    uVar3 = 1;
  }
  if ((param_1 & 0x20) == 0) {
    if (uVar1 == 0) {
      if (uVar3 == 0) goto LAB_ram_02e43196;
      goto LAB_ram_02e43190;
    }
    local_28 = 1;
    if (uVar3 == 0) goto LAB_ram_02e43196;
  }
  else if (uVar1 == 0) {
LAB_ram_02e43190:
    local_28 = 0;
    goto LAB_ram_02e43196;
  }
  local_28 = 2;
LAB_ram_02e43196:
  local_24 = 0;
  if ((param_2 != 1) && (local_24 = 1, param_2 != 0)) {
    local_24 = 2;
  }
  local_3c = (uint)((param_1 & 0x11) == 0);
  iVar2 = FUN_ram_02e36660();
  if (iVar2 == 1) {
    FUN_ram_02e3669a(&local_3c,0);
    return 0;
  }
  return 9;
}

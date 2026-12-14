// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c8dc、FUN_ram_02e6869e、FUN_ram_02e36660、FUN_ram_02e3b878、FUN_ram_02e3b830，使用字符串 "[Disp][%s:%d] Get display source is fail "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e44834
// 地址：0x2e44834
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e44834(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  int local_28 [2];

  local_28[0] = 0;
  local_28[1] = 0;
  iVar1 = FUN_ram_02e3c8dc(local_28);
  if ((iVar1 != 0) || (iVar2 = FUN_ram_02e3c8dc(local_28 + 1,1), iVar1 = local_28[0], iVar2 != 0)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Get display source is fail\n",
                     "MID_DISP_DisableVideoBySourceClose",0xbf9);
    return true;
  }
  if (4 < param_1) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter \'dInstId\' = %d \n",
                     "MID_DISP_DisableVideoBySourceClose",0xbff,param_1);
    return (bool)7;
  }
  iVar3 = FUN_ram_02e36660();
  iVar2 = 0;
  if (iVar3 != 1) {
    FUN_ram_02e6869e("[Disp][%s:%d] output_%d is in power-off state\n",
                     "MID_DISP_DisableVideoBySourceClose",0xc0b,0);
    iVar2 = 9;
  }
  if (param_1 + 1 == iVar1) {
    iVar1 = FUN_ram_02e3b878(0,0,param_2);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] vpp_%d setting video disable is failure\n",
                       "MID_DISP_DisableVideoBySourceClose",0xc15,0);
      iVar2 = iVar2 + 1;
    }
    if ((param_1 < 2) && (*(char *)(unaff_gp + 0xf60) != '\0')) {
      FUN_ram_02e6869e("Stream - %d Close while RCS-ON\n",param_1);
    }
    else {
      iVar1 = FUN_ram_02e3b830(0,0,0);
      if (iVar1 != 0) {
        iVar2 = iVar2 + 1;
      }
    }
  }
  return iVar2 != 0;
}

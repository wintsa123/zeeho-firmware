// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_core_is_master、gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、gcoOS_Construct、gcoHAL_Construct，操作全局量 LAB_00018202、DAT_0002a384，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000181c4
// 地址：0x181c4
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000181c4(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_24;

  uVar1 = dfb_core_is_master(param_5);
  *(undefined1 *)(param_3 + 1) = uVar1;
  local_24 = 0;
  gcoHAL_GetHardwareType(0,&local_24);
  gcoHAL_SetHardwareType(0,2);
  iVar2 = gcoOS_Construct(0,param_3 + 2);
  if ((((-1 < iVar2) && (iVar2 = gcoHAL_Construct(0,param_3[2],param_3 + 3), -1 < iVar2)) &&
      (iVar2 = gco2D_Construct(param_3[3],param_3 + 4), -1 < iVar2)) &&
     (iVar2 = gco2D_Set2DEngine(param_3[4]), -1 < iVar2)) {
    if (*(char *)(param_3 + 1) != '\0') {
      iVar2 = gcoHAL_IsFeatureAvailable(param_3[3],0xe);
      *(bool *)(param_4 + 0x1c) = iVar2 == 1;
      iVar2 = gcoHAL_IsFeatureAvailable(param_3[3],0x37);
      *(bool *)(param_4 + 0x1d) = iVar2 == 1;
      iVar2 = gcoHAL_IsFeatureAvailable(param_3[3],0x43);
      *(undefined4 *)(param_4 + 0x20) = 0xfc;
      *(undefined4 *)(param_4 + 0x24) = 4;
      *(bool *)(param_4 + 0x1e) = iVar2 == 1;
    }
    if (*(char *)(param_4 + 0x1c) == '\0') {
      param_3[10] = 0x418c04;
      param_3[0xb] = 0xd4;
      param_3[0xc] = 0;
      param_3[0xd] = 0;
      param_3[0xe] = 1;
      param_3[0xf] = 1;
      param_3[0x10] = 0x100;
      param_3[0x11] = 0x100;
      iVar2 = gcoSURF_Construct(param_3[3],0x100,0x100,1,6,0xd4,1,param_3 + 6);
      if (((iVar2 < 0) || (iVar2 = gcoSURF_Lock(param_3[6],param_3 + 7,param_3 + 8), iVar2 < 0)) ||
         (iVar2 = gcoSURF_GetAlignedSize(param_3[6],param_3 + 0x12,param_3 + 0x13,param_3 + 9),
         iVar2 < 0)) goto LAB_00018202;
      param_3[0x72] = 0;
      param_3[0x7a] = 0xd4;
      param_3[0x74] = 0;
      param_3[0x75] = 0;
      param_3[0x77] = 0;
      param_3[0x73] = 0xffffffff;
    }
    param_3[0x6d] = 0;
    param_3[0x6e] = 0;
    iVar3 = *(int *)(param_4 + 0x20) + *(int *)(param_4 + 0x24);
    iVar4 = iVar3 * 0x10;
    iVar2 = direct_calloc(1,iVar4);
    param_3[0x6f] = iVar2;
    if (iVar2 != 0) {
      iVar2 = direct_calloc(1,iVar4);
      param_3[0x70] = iVar2;
      if (iVar2 != 0) {
        iVar2 = direct_calloc(1,iVar3 * 4);
        param_3[0x71] = iVar2;
        if (iVar2 != 0) {
          if (*(char *)(param_4 + 0x1d) == '\0') {
            param_3[0x7d] = &DAT_0002a384;
            param_3[0x7e] = &DAT_0002a434;
          }
          else {
            param_3[0x7d] = &DAT_0002a224;
            param_3[0x7e] = &DAT_0002a2d4;
          }
          param_3[0x80] = 0;
          param_3[0x81] = 0;
          param_3[0x7f] = 0;
          iVar2 = direct_hash_create(0x28,param_3 + 0x7f);
          if (iVar2 == 0) {
            param_3[0x80] = 0x28;
            param_3[0x81] = 0x5000000;
            iVar2 = direct_calloc(1,0x4000);
            param_3[0x7b] = iVar2;
            if (iVar2 != 0) {
              *(undefined1 *)(param_3 + 0x82) = 0;
              param_3[0x83] = param_4;
              param_3[0x7c] = 0x400;
              iVar2 = param_4;
              if (local_24 != 2) {
                gcoHAL_SetHardwareType(0);
                iVar2 = param_3[0x83];
              }
              *(undefined1 *)(param_3 + 0x4f) = 0xff;
              param_3[0x50] = 0;
              param_3[0x51] = 0;
              param_3[0x52] = 0;
              param_3[0x53] = 0;
              param_3[0x4d] = 5;
              param_3[0x4e] = 6;
              if (*(char *)(iVar2 + 0x1c) == '\0') {
                param_3[0x58] = 0;
                param_3[0x59] = 0;
                param_3[0x5a] = 0;
              }
              else {
                param_3[0x5f] = 0;
                param_3[0x5c] = 0;
                param_3[0x60] = 0;
                param_3[0x5d] = 0;
                param_3[0x5b] = 0;
                param_3[0x5e] = 0;
                param_3[0x61] = 0;
              }
              param_3[0x25] = 0;
              param_3[0x43] = 0;
              param_3[0x45] = 0;
              param_3[0x46] = 0;
              *(undefined1 *)(param_3 + 0x48) = 0;
              param_3[0x1e] = 0;
              param_3[0x3d] = 0;
              param_3[0x49] = 0;
              param_3[0x4a] = 0;
              param_3[0x69] = 0;
              param_3[0x6a] = 0;
              param_3[0x6b] = 0;
              param_3[0x47] = 0;
              param_3[0x62] = 0;
              param_3[100] = 0;
              *(undefined1 *)((int)param_3 + 0x195) = 0;
              param_3[0x66] = 0;
              *(undefined1 *)(param_3 + 0x14) = 0;
              *(undefined1 *)(param_3 + 0x26) = 0;
              param_3[0x4b] = 0xcccccccc;
              *(undefined2 *)(param_3 + 0x4c) = 0xcccc;
              param_3[99] = 0x10000;
              param_3[5] = 0x1000;
              param_3[0x18] = 0xffffffff;
              param_3[0x3a] = 0xffffffff;
              *(code **)(param_2 + 0x2c) = galCheckState;
              *(undefined4 *)(param_2 + 8) = 0x17eed;
              *(code **)(param_2 + 0x30) = galSetState;
              *(undefined1 **)(param_2 + 0x28) = &LAB_00017ea0_1;
              *(code **)(param_2 + 0x34) = galFillRectangle;
              *(code **)(param_2 + 0x40) = galFillTriangle;
              *(code **)(param_2 + 0x44) = galFillTrapezoid;
              *(code **)(param_2 + 0x6c) = galBatchFill;
              *(code **)(param_2 + 0x54) = galBlit2;
              *(code **)(param_2 + 0x38) = galDrawRectangle;
              *(code **)(param_2 + 0x3c) = galDrawLine;
              *(code **)(param_2 + 0x50) = galBlit;
              *(code **)(param_2 + 0x58) = galStretchBlit;
              if (*(char *)(param_3 + 1) == '\0') {
                dfb_surface_pool_join(param_5,*(undefined4 *)(param_4 + 0x18),&galSurfacePoolFuncs);
              }
              *param_3 = param_5;
              return 0;
            }
          }
        }
      }
    }
  }
LAB_00018202:
  if (param_3[0x7f] != 0) {
    direct_hash_destroy();
    param_3[0x80] = 0;
    param_3[0x81] = 0;
  }
  if ((*(char *)(param_4 + 0x1c) == '\0') && (iVar2 = param_3[6], iVar2 != 0)) {
    if (param_3[8] != 0) {
      gcoSURF_Unlock();
      iVar2 = param_3[6];
      param_3[8] = 0;
    }
    gcoSURF_Destroy(iVar2);
    param_3[6] = 0;
  }
  if (param_3[0x6f] != 0) {
    direct_free();
    param_3[0x6f] = 0;
  }
  if (param_3[0x70] != 0) {
    direct_free();
    param_3[0x70] = 0;
  }
  if (param_3[0x71] != 0) {
    direct_free();
    param_3[0x71] = 0;
  }
  param_3[0x6d] = 0;
  param_3[0x6e] = 0;
  if (param_3[4] != 0) {
    gco2D_UnSet2DEngine();
    gco2D_Destroy(param_3[4]);
  }
  if (param_3[3] != 0) {
    gco2D_Commit(param_3[4],1);
    gcoHAL_Destroy(param_3[3]);
    param_3[3] = 0;
  }
  if (param_3[2] != 0) {
    gcoOS_Destroy();
    param_3[2] = 0;
  }
  if (local_24 != 2) {
    gcoHAL_SetHardwareType(0);
  }
  return 0x192fa3aa;
}

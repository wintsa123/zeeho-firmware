// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 IDirectFBSurface_StopAll、pthread_mutex_lock、dfb_gfxcard_stop_drawing、pthread_mutex_unlock、SBORROW4，操作全局量 LAB_00065568，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00065464
// 地址：0x65464
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00065464(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0x192fa3ac;
  }
  if (*(int *)(iVar2 + 0x68) == 0) {
    return 0x192fa3bd;
  }
  if (-1 < *(int *)(*(int *)(iVar2 + 0x68) + 0xe0) << 0xe) {
    return 0x192fa3ad;
  }
  if (*(char *)(iVar2 + 0x6c) != '\0') {
    return 0x192fa3b4;
  }
  if ((((*(int *)(iVar2 + 0x3c) == 0) || (*(int *)(iVar2 + 0x40) == 0)) ||
      ((param_2 != (int *)0x0 && ((param_2[2] < *param_2 || (param_2[3] < param_2[1])))))) ||
     ((param_3 != (int *)0x0 && ((param_3[2] < *param_3 || (param_3[3] < param_3[1])))))) {
LAB_00065568:
    iVar3 = 0x192fa3b0;
  }
  else {
    IDirectFBSurface_StopAll(iVar2);
    if (*(int **)(iVar2 + 0x40c) != (int *)0x0) {
      iVar3 = **(int **)(iVar2 + 0x40c);
      if (iVar3 == 0) {
        return 0x192fa3ac;
      }
      pthread_mutex_lock((pthread_mutex_t *)(iVar3 + 0xb0));
      if ((*(char *)(dfb_config + 0x5fc) != '\0') && (*(int *)(iVar3 + 200) << 0xf < 0)) {
        dfb_gfxcard_stop_drawing(*(undefined4 *)(iVar3 + 0xa8),iVar3 + 0xa0);
        *(undefined4 *)(iVar3 + 0xa8) = 0;
        *(uint *)(iVar3 + 200) = *(uint *)(iVar3 + 200) & 0xfffeffff;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0xb0));
    }
    local_34 = *(int *)(iVar2 + 0x38);
    local_38 = *(int *)(iVar2 + 0x34);
    local_30 = *(int *)(iVar2 + 0x3c) + local_38 + -1;
    local_2c = *(int *)(iVar2 + 0x40) + local_34 + -1;
    local_48 = local_38;
    local_44 = local_34;
    local_40 = local_30;
    local_3c = local_2c;
    if (param_2 != (int *)0x0) {
      iVar4 = *(int *)(iVar2 + 0x14) + param_2[2];
      iVar6 = param_2[3] + *(int *)(iVar2 + 0x18);
      bVar7 = SBORROW4(iVar6,local_34);
      iVar3 = iVar6 - local_34;
      if (local_34 <= iVar6) {
        bVar7 = SBORROW4(iVar4,local_38);
        iVar3 = iVar4 - local_38;
      }
      iVar5 = *(int *)(iVar2 + 0x18) + param_2[1];
      iVar1 = *param_2 + *(int *)(iVar2 + 0x14);
      if (local_30 < iVar1 || (local_2c < iVar5 || iVar3 < 0 != bVar7)) goto LAB_00065568;
      if (local_38 < iVar1) {
        local_48 = iVar1;
      }
      if (local_34 < iVar5) {
        local_44 = iVar5;
      }
      if (iVar4 < local_30) {
        local_40 = iVar4;
      }
      if (iVar6 < local_2c) {
        local_3c = iVar6;
      }
    }
    if (param_3 != (int *)0x0) {
      iVar6 = *(int *)(iVar2 + 0x14) + param_3[2];
      iVar4 = param_3[3] + *(int *)(iVar2 + 0x18);
      bVar7 = SBORROW4(iVar6,local_38);
      iVar3 = iVar6 - local_38;
      if (local_38 <= iVar6) {
        bVar7 = SBORROW4(iVar4,local_34);
        iVar3 = iVar4 - local_34;
      }
      iVar1 = *(int *)(iVar2 + 0x18) + param_3[1];
      iVar5 = *(int *)(iVar2 + 0x14) + *param_3;
      if (local_30 < iVar5 || (local_2c < iVar1 || iVar3 < 0 != bVar7)) goto LAB_00065568;
      if (local_38 < iVar5) {
        local_38 = iVar5;
      }
      if (local_34 < iVar1) {
        local_34 = iVar1;
      }
      if (iVar6 < local_30) {
        local_30 = iVar6;
      }
      if (iVar4 < local_2c) {
        local_2c = iVar4;
      }
    }
    CoreGraphicsStateClient_Flush(iVar2 + 0x42c);
    iVar3 = CoreLayerRegion_FlipUpdateStereo
                      (*(undefined4 *)(iVar2 + 0x4c0),&local_48,&local_38,param_4);
    if (iVar3 == 0) {
      CoreGraphicsStateClient_Flush(iVar2 + 0x42c);
      dfb_surface_dispatch_update(*(undefined4 *)(iVar2 + 0x68),&local_48,&local_38);
      IDirectFBSurface_WaitForBackBuffer(iVar2);
    }
  }
  return iVar3;
}

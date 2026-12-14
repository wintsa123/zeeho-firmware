// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gettimeofday、printf、IDirectFBSurface_StopAll、pthread_mutex_lock、dfb_gfxcard_stop_drawing，使用字符串 "[DirectFB] %d FPS "，并访问全局量 DAT_000c0f28，根据条件分支处理。
// 名称：FUN_00065964
// 地址：0x65964
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00065964(int *param_1,int *param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  timeval local_c8 [2];
  undefined4 local_b8;

  iVar2 = dfb_config;
  if (*(int *)(dfb_config + 0x44) == 1) {
    *(undefined4 *)(dfb_config + 0x44) = 2;
  }
  else if (*(int *)(dfb_config + 0x44) == 0) {
    *(undefined4 *)(dfb_config + 0x44) = 1;
  }
  if (*(char *)(iVar2 + 0x40) != '\0') {
    gettimeofday(local_c8,(__timezone_ptr_t)0x0);
    if (local_c8[0].tv_sec - DAT_000c0f28 < 1) {
      DAT_000c0f2c = DAT_000c0f2c + 1;
    }
    else {
      gettimeofday(local_c8,(__timezone_ptr_t)0x0);
      DAT_000c0f28 = local_c8[0].tv_sec;
      printf("[DirectFB] %d FPS\n",DAT_000c0f2c);
      DAT_000c0f2c = 0;
    }
  }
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
  if (*(int *)(*(int *)(iVar2 + 0x68) + 0xe0) << 0x12 < 0) {
    return 0x192fa3ad;
  }
  if (*(char *)(iVar2 + 0x6c) != '\0') {
    return 0x192fa3b4;
  }
  if (((*(int *)(iVar2 + 0x3c) == 0) || (*(int *)(iVar2 + 0x40) == 0)) ||
     ((param_2 != (int *)0x0 && ((param_2[2] < *param_2 || (param_2[3] < param_2[1])))))) {
    return 0x192fa3b0;
  }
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
  local_d4 = *(int *)(iVar2 + 0x38);
  local_d8 = *(int *)(iVar2 + 0x34);
  local_d0 = *(int *)(iVar2 + 0x3c) + local_d8 + -1;
  local_cc = *(int *)(iVar2 + 0x40) + local_d4 + -1;
  if (param_2 != (int *)0x0) {
    iVar4 = *(int *)(iVar2 + 0x14) + param_2[2];
    iVar6 = param_2[3] + *(int *)(iVar2 + 0x18);
    bVar8 = SBORROW4(iVar6,local_d4);
    iVar3 = iVar6 - local_d4;
    if (local_d4 <= iVar6) {
      bVar8 = SBORROW4(iVar4,local_d8);
      iVar3 = iVar4 - local_d8;
    }
    iVar7 = *(int *)(iVar2 + 0x18) + param_2[1];
    iVar5 = *(int *)(iVar2 + 0x14) + *param_2;
    if (local_d0 < iVar5 || (local_cc < iVar7 || iVar3 < 0 != bVar8)) {
      return 0x192fa3b0;
    }
    if (local_d8 < iVar5) {
      local_d8 = iVar5;
    }
    if (local_d4 < iVar7) {
      local_d4 = iVar7;
    }
    if (iVar4 < local_d0) {
      local_d0 = iVar4;
    }
    if (iVar6 < local_cc) {
      local_cc = iVar6;
    }
  }
  CoreGraphicsStateClient_FlushAllDst(*(undefined4 *)(iVar2 + 0x68));
  iVar3 = *(int *)(*(int *)(iVar2 + 0x4c0) + 0x184);
  if (iVar3 == 0) {
    if ((*(uint *)(*(int *)(iVar2 + 0x68) + 0xe0) & 0x210) != 0) {
      CoreSurface_BackToFrontCopy(*(int *)(iVar2 + 0x68),1,&local_d8,0);
    }
    CoreGraphicsStateClient_Flush(iVar2 + 0x42c);
    dfb_surface_dispatch_update(*(undefined4 *)(iVar2 + 0x68),&local_d8,&local_d8);
    iVar4 = CoreWindow_Repaint(*(undefined4 *)(iVar2 + 0x4c0),&local_d8,&local_d8,param_3);
    iVar3 = 0;
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  else {
    iVar3 = CoreLayerRegion_FlipUpdate(iVar3,&local_d8,param_3);
  }
  if (*(int *)(dfb_config + 0x6dc) != 0) {
    local_c8[0].tv_usec = 0x2000000;
    dfb_window_post_event(*(undefined4 *)(iVar2 + 0x4c0),local_c8);
    iVar4 = *(int *)(dfb_config + 0x6dc);
    if (iVar4 == 3) {
      puts("IDirectFBSurface_Window_Flip DCWF_REPORT_DEBUG send DWET_FLIPPED");
      iVar4 = *(int *)(dfb_config + 0x6dc);
    }
    if (iVar4 == 1) {
      *(undefined4 *)(dfb_config + 0x6dc) = 0;
    }
  }
  iVar4 = *(int *)(iVar2 + 0x4c0);
  if ((*(int *)(iVar4 + 200) == 0) && (*(int *)(iVar2 + 0x10) << 0x1f < 0)) {
    pvVar1 = memset(local_c8,0,0xa8);
    local_b8 = 0xff;
    iVar3 = CoreWindow_SetConfig(iVar4,pvVar1,0,0,4);
  }
  IDirectFBSurface_WaitForBackBuffer(iVar2);
  return iVar3;
}

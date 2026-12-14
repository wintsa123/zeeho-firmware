// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 IDirectFBSurface_StopAll、pthread_mutex_lock、dfb_gfxcard_stop_drawing、pthread_mutex_unlock、SBORROW4，操作全局量 LAB_00065d58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00065c54
// 地址：0x65c54
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00065c54(int *param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined1 auStack_d0 [16];
  undefined4 local_c0;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return 0x192fa3ac;
  }
  if (*(int *)(iVar4 + 0x68) == 0) {
    return 0x192fa3bd;
  }
  if (-1 < *(int *)(*(int *)(iVar4 + 0x68) + 0xe0) << 0xe) {
    return 0x192fa3ad;
  }
  if (*(char *)(iVar4 + 0x6c) != '\0') {
    return 0x192fa3b4;
  }
  if ((((*(int *)(iVar4 + 0x3c) == 0) || (*(int *)(iVar4 + 0x40) == 0)) ||
      ((param_2 != (int *)0x0 && ((param_2[2] < *param_2 || (param_2[3] < param_2[1])))))) ||
     ((param_3 != (int *)0x0 && ((param_3[2] < *param_3 || (param_3[3] < param_3[1])))))) {
LAB_00065d58:
    uVar2 = 0x192fa3b0;
  }
  else {
    IDirectFBSurface_StopAll(iVar4);
    if (*(int **)(iVar4 + 0x40c) != (int *)0x0) {
      iVar5 = **(int **)(iVar4 + 0x40c);
      if (iVar5 == 0) {
        return 0x192fa3ac;
      }
      pthread_mutex_lock((pthread_mutex_t *)(iVar5 + 0xb0));
      if ((*(char *)(dfb_config + 0x5fc) != '\0') && (*(int *)(iVar5 + 200) << 0xf < 0)) {
        dfb_gfxcard_stop_drawing(*(undefined4 *)(iVar5 + 0xa8),iVar5 + 0xa0);
        *(undefined4 *)(iVar5 + 0xa8) = 0;
        *(uint *)(iVar5 + 200) = *(uint *)(iVar5 + 200) & 0xfffeffff;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(iVar5 + 0xb0));
    }
    local_dc = *(int *)(iVar4 + 0x38);
    local_e0 = *(int *)(iVar4 + 0x34);
    local_d8 = *(int *)(iVar4 + 0x3c) + local_e0 + -1;
    local_d4 = *(int *)(iVar4 + 0x40) + local_dc + -1;
    local_f0 = local_e0;
    local_ec = local_dc;
    local_e8 = local_d8;
    local_e4 = local_d4;
    if (param_2 != (int *)0x0) {
      iVar6 = *(int *)(iVar4 + 0x14) + param_2[2];
      iVar8 = param_2[3] + *(int *)(iVar4 + 0x18);
      bVar9 = SBORROW4(iVar8,local_dc);
      iVar5 = iVar8 - local_dc;
      if (local_dc <= iVar8) {
        bVar9 = SBORROW4(iVar6,local_e0);
        iVar5 = iVar6 - local_e0;
      }
      iVar7 = *(int *)(iVar4 + 0x18) + param_2[1];
      iVar1 = *param_2 + *(int *)(iVar4 + 0x14);
      if (local_d8 < iVar1 || (local_d4 < iVar7 || iVar5 < 0 != bVar9)) goto LAB_00065d58;
      if (local_e0 < iVar1) {
        local_f0 = iVar1;
      }
      if (local_dc < iVar7) {
        local_ec = iVar7;
      }
      if (iVar6 < local_d8) {
        local_e8 = iVar6;
      }
      if (iVar8 < local_d4) {
        local_e4 = iVar8;
      }
    }
    if (param_3 != (int *)0x0) {
      iVar8 = *(int *)(iVar4 + 0x14) + param_3[2];
      iVar6 = param_3[3] + *(int *)(iVar4 + 0x18);
      bVar9 = SBORROW4(iVar8,local_e0);
      iVar5 = iVar8 - local_e0;
      if (local_e0 <= iVar8) {
        bVar9 = SBORROW4(iVar6,local_dc);
        iVar5 = iVar6 - local_dc;
      }
      iVar1 = *(int *)(iVar4 + 0x18) + param_3[1];
      iVar7 = *(int *)(iVar4 + 0x14) + *param_3;
      if (local_d8 < iVar7 || (local_d4 < iVar1 || iVar5 < 0 != bVar9)) goto LAB_00065d58;
      if (local_e0 < iVar7) {
        local_e0 = iVar7;
      }
      if (local_dc < iVar1) {
        local_dc = iVar1;
      }
      if (iVar8 < local_d8) {
        local_d8 = iVar8;
      }
      if (iVar6 < local_d4) {
        local_d4 = iVar6;
      }
    }
    CoreGraphicsStateClient_Flush(iVar4 + 0x42c);
    if (*(int *)(*(int *)(iVar4 + 0x4c0) + 0x184) != 0) {
      return 0x192fa3ad;
    }
    iVar5 = *(int *)(iVar4 + 0x68);
    if (((*(uint *)(iVar5 + 0xe0) & 0x210) != 0) && ((param_4 & 2) == 0)) {
      if ((local_ec == 0 && local_f0 == 0) &&
         ((((local_e8 == *(int *)(iVar5 + 0xd0) + -1 && (local_e4 == *(int *)(iVar5 + 0xd4) + -1))
           && (local_dc == 0 && local_e0 == 0)) &&
          ((local_e8 == local_d8 && (local_e4 == local_d4)))))) {
        CoreSurface_Flip();
      }
      else {
        CoreSurface_BackToFrontCopy(iVar5,3,&local_f0,&local_e0);
      }
    }
    CoreGraphicsStateClient_Flush(iVar4 + 0x42c);
    dfb_surface_dispatch_update(*(undefined4 *)(iVar4 + 0x68),&local_f0,&local_e0);
    CoreWindow_Repaint(*(undefined4 *)(iVar4 + 0x4c0),&local_f0,&local_e0,param_4);
    iVar5 = *(int *)(iVar4 + 0x4c0);
    if ((*(int *)(iVar5 + 200) == 0) && (*(int *)(iVar4 + 0x10) << 0x1f < 0)) {
      pvVar3 = memset(auStack_d0,0,0xa8);
      local_c0 = 0xff;
      CoreWindow_SetConfig(iVar5,pvVar3,0,0,4);
    }
    IDirectFBSurface_WaitForBackBuffer(iVar4);
    uVar2 = 0;
  }
  return uVar2;
}

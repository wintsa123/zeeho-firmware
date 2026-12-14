// 功能：实现 dfb_layer_region_flip_update：设置、写入或发送数据；调用 dfb_layer_region_lock、dfb_layer_region_flip_update_stereo、dfb_layer_region_unlock、dfb_layer_at、FUN_00052f10，使用字符串 "Core/LayerRegion: set_region() in dfb_layer_r…"，并访问全局量 LAB_00053c34，按多分支选择处理路径。
// 名称：dfb_layer_region_flip_update
// 地址：0x53a78
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int dfb_layer_region_flip_update(int param_1,int *******param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *******local_70;
  int *******local_6c;
  int local_68;
  int local_64;
  int ******local_60;
  int ******local_5c;
  int ******local_58;
  int ******local_54;
  undefined1 auStack_50 [44];

  iVar1 = dfb_layer_region_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0xe4) & 0x200) != 0) {
    iVar1 = dfb_layer_region_flip_update_stereo(param_1,param_2,param_2,param_3);
    dfb_layer_region_unlock(param_1);
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x130);
  if (iVar1 == 0) {
    dfb_layer_region_unlock(param_1);
    return 0x192fa3ad;
  }
  iVar2 = dfb_layer_at(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xac));
  uVar3 = *(uint *)(param_1 + 200);
  iVar5 = *(int *)(iVar2 + 0x18);
  if ((int)(uVar3 << 0x1b) < 0) {
    *(uint *)(param_1 + 200) = uVar3 & 0xffffffef;
    if ((int)(uVar3 << 0x1c) < 0) {
      iVar4 = FUN_00052f10(param_1,param_1 + 0xcc,0xb01337ff,iVar1);
      if (iVar4 != 0) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar4,
                     "Core/LayerRegion: set_region() in dfb_layer_region_flip_update() failed!\n");
        }
        goto LAB_00053c34;
      }
    }
    else if (((uVar3 & 6) == 6) && (iVar4 = FUN_00052fec(param_1), iVar4 != 0)) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar4,
                   "Core/LayerRegion: realize_region() in dfb_layer_region_flip_update() failed!\n")
        ;
      }
LAB_00053c34:
      dfb_layer_region_unlock(param_1);
      return iVar4;
    }
  }
  dfb_gfxcard_flush();
  iVar4 = 0;
  switch(*(undefined4 *)(param_1 + 0xe0)) {
  case 1:
    goto switchD_00053aea_caseD_1;
  case 2:
  case 8:
    if (((-1 < (int)(param_3 << 0x1e)) && (*(int *)(iVar1 + 0x170) == 0)) &&
       ((param_2 == (int *******)0x0 ||
        ((((*param_2 == (int ******)0x0 && (param_2[1] == (int ******)0x0)) &&
          (param_2[2] == (int ******)(*(int *)(iVar1 + 0xd0) + -1))) &&
         (param_2[3] == (int ******)(*(int *)(iVar1 + 0xd4) + -1))))))) {
      if (*(char *)(dfb_config + 0x6e0) != '\0') {
        if (-1 < (int)(param_3 << 0xf)) goto LAB_00053b32;
        *(undefined1 *)(dfb_config + 0x6e0) = 0;
      }
      if ((*(uint *)(param_1 + 200) & 8) == 0) {
        fusion_skirmish_prevail(iVar1 + 0xac);
        dfb_surface_flip(iVar1,0);
        fusion_skirmish_dismiss(iVar1 + 0xac);
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00052dd0(param_1 + 0x150,iVar1,1,auStack_50,0);
        if (iVar4 == 0) {
          if (*(code **)(iVar5 + 0x38) != (code *)0x0) {
            iVar4 = (**(code **)(iVar5 + 0x38))
                              (iVar2,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                               *(undefined4 *)(param_1 + 0x14c),iVar1,param_3,auStack_50,0);
          }
          FUN_00052ec4(param_1 + 0x130,1,auStack_50,0);
        }
      }
      goto LAB_00053b32;
    }
    break;
  default:
    if (*direct_config << 0x1c < 0) {
      iVar4 = 0x192fa3ab;
    }
    else {
      iVar4 = 0x192fa3ab;
      direct_messages_bug("dfb_layer_region_flip_update","layer_region.c",0x28d,
                          "unknown buffer mode");
    }
    goto LAB_00053b32;
  case 4:
    break;
  }
  if ((param_3 & 5) == 5) {
    dfb_layer_wait_vsync(iVar2);
    dfb_back_to_front_copy_rotation(iVar1,param_2,*(undefined4 *)(iVar1 + 0x170));
  }
  else {
    dfb_back_to_front_copy_rotation(iVar1,param_2,*(undefined4 *)(iVar1 + 0x170));
    if ((param_3 & 5) == 1) {
      dfb_layer_wait_vsync(iVar2);
    }
  }
switchD_00053aea_caseD_1:
  if ((*(int *)(iVar5 + 0x3c) == 0) || (-1 < *(int *)(param_1 + 200) << 0x1c)) goto LAB_00053b32;
  FUN_00052dd0(param_1 + 0x150,iVar1,0,auStack_50,0);
  if (param_2 == (int *******)0x0) {
    local_70 = param_2;
    local_6c = param_2;
    param_2 = (int *******)&local_70;
    local_68 = *(int *)(param_1 + 0xcc) + -1;
    local_64 = *(int *)(param_1 + 0xd0) + -1;
  }
  iVar4 = *(int *)(iVar1 + 0x170);
  if (iVar4 == 0xb4) {
    local_60 = (int ******)((*(int *)(iVar1 + 0xd0) - (int)param_2[2]) + -1);
    local_58 = (int ******)((*(int *)(iVar1 + 0xd0) - (int)*param_2) + -1);
    local_5c = (int ******)((*(int *)(iVar1 + 0xd4) - (int)param_2[3]) + -1);
    local_54 = (int ******)((*(int *)(iVar1 + 0xd4) - (int)param_2[1]) + -1);
  }
  else if (iVar4 < 0xb5) {
    if (iVar4 == 0) {
LAB_00053da8:
      local_60 = *param_2;
      local_5c = param_2[1];
      local_58 = param_2[2];
      local_54 = param_2[3];
    }
    else {
      if (iVar4 != 0x5a) goto LAB_00053d82;
      local_60 = param_2[1];
      local_58 = param_2[3];
      local_5c = (int ******)((*(int *)(iVar1 + 0xd0) - (int)param_2[2]) + -1);
      local_54 = (int ******)((*(int *)(iVar1 + 0xd0) - (int)*param_2) + -1);
    }
  }
  else {
    if (iVar4 != 0x10e) {
LAB_00053d82:
      if (-1 < *direct_config << 0x1c) {
        direct_messages_bug("dfb_region_from_rotated","../../include/directfb_util.h",0x2c4,
                            "invalid rotation %d",iVar4);
      }
      goto LAB_00053da8;
    }
    local_5c = *param_2;
    local_54 = param_2[2];
    local_60 = (int ******)((*(int *)(iVar1 + 0xd4) - (int)param_2[3]) + -1);
    local_58 = (int ******)((*(int *)(iVar1 + 0xd4) - (int)param_2[1]) + -1);
  }
  iVar4 = (**(code **)(iVar5 + 0x3c))
                    (iVar2,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                     *(undefined4 *)(param_1 + 0x14c),iVar1,&local_60,auStack_50,0,0);
  FUN_00052ec4(param_1 + 0x130,1,auStack_50,0);
LAB_00053b32:
  dfb_layer_region_unlock(param_1);
  return iVar4;
}

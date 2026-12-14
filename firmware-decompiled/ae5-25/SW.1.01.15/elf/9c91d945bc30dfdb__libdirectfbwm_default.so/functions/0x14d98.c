// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_windowstack_cursor_warp、dfb_window_move、dfb_window_resize、dfb_window_set_opacity、FUN_00012f00，使用字符串 "transform_point_in_window"，并访问全局量 LAB_00014fa2，按多分支选择处理路径。
// 名称：FUN_00014d98
// 地址：0x14d98
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_00014d98(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_2c;

  if ((*(int *)(param_2 + 0x348) == 0) && (*(int *)(param_2 + 0x34c) == 0)) {
    return;
  }
  if (*(int *)(param_1 + 0x34) == 0) goto switchD_00014df6_default;
  iVar3 = *(int *)(param_1 + 0x38);
  iVar4 = *(int *)(param_1 + 0x3c);
  dfb_windowstack_cursor_warp
            (param_1,*(int *)(param_2 + 0x348) + iVar3,*(int *)(param_2 + 0x34c) + iVar4);
  iVar3 = *(int *)(param_1 + 0x38) - iVar3;
  iVar4 = *(int *)(param_1 + 0x3c) - iVar4;
  if (iVar3 == 0 && iVar4 == 0) goto switchD_00014df6_default;
  iVar1 = *(int *)(param_2 + 0x220);
  if (iVar1 != 0) {
    switch(*(int *)(param_2 + 0x1f8)) {
    case 0:
      goto switchD_00014df6_caseD_0;
    case 1:
      if (-1 < *(int *)(iVar1 + 0xd0) << 0x1b) {
        dfb_window_move(iVar1,iVar3,iVar4,1);
      }
      break;
    case 2:
    case 3:
      if (-1 < *(int *)(iVar1 + 0xd0) << 0x1a) {
        iVar3 = *(int *)(iVar1 + 0xc0) + iVar3;
        iVar4 = iVar4 + *(int *)(iVar1 + 0xc4);
        if (iVar3 < 0x30) {
          iVar3 = 0x30;
        }
        if (iVar4 < 0x30) {
          iVar4 = 0x30;
        }
        if (0x7ff < iVar3) {
          iVar3 = 0x800;
        }
        if (0x7ff < iVar4) {
          iVar4 = 0x800;
        }
        dfb_window_resize(iVar1,iVar3,iVar4);
      }
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      uVar2 = *(int *)(iVar1 + 200) + iVar3;
      if (0xfe < (int)uVar2) {
        uVar2 = 0xff;
      }
      if ((int)uVar2 < 8) {
        uVar2 = 8;
      }
      dfb_window_set_opacity(iVar1,uVar2 & 0xff);
    }
    goto switchD_00014df6_default;
  }
  if (*(int *)(param_2 + 0x1f8) != 0) goto switchD_00014df6_default;
switchD_00014df6_caseD_0:
  iVar3 = *(int *)(param_2 + 0x214);
  if (iVar3 == 0) {
    iVar3 = FUN_00012f00(param_1,param_2,param_3);
    if ((iVar3 != 0) || (iVar3 = *(int *)(param_2 + 0x220), iVar3 == 0))
    goto switchD_00014df6_default;
    local_60 = *(int *)(param_1 + 0x38) - *(int *)(iVar3 + 0xb8);
    iVar4 = *(int *)(iVar3 + 0x148);
    local_6c = 0x40000;
    local_5c = *(int *)(param_1 + 0x3c) - *(int *)(iVar3 + 0xbc);
    if (iVar4 == 0xb4) {
      local_5c = (*(int *)(iVar3 + 0xc4) - local_5c) + -1;
      iVar1 = (*(int *)(iVar3 + 0xc0) - local_60) + -1;
    }
    else {
      iVar1 = local_60;
      if (iVar4 < 0xb5) {
        if (iVar4 != 0) {
          if (iVar4 != 0x5a) goto LAB_00014fa2;
          iVar1 = (*(int *)(iVar3 + 0xc0) - local_5c) + -1;
          local_5c = local_60;
        }
      }
      else if (iVar4 == 0x10e) {
        iVar1 = local_5c;
        local_5c = (*(int *)(iVar3 + 0xc4) - local_60) + -1;
      }
      else {
LAB_00014fa2:
        if (-1 < *direct_config << 0x1c) {
          direct_messages_bug("transform_point_in_window","default.c",0xcb,"invalid rotation %d",
                              iVar4);
          iVar1 = local_60;
        }
      }
    }
    local_60 = iVar1;
    iVar4 = *(int *)(param_2 + 4);
  }
  else {
    local_6c = 0x40000;
    local_60 = *(int *)(param_1 + 0x38) - *(int *)(iVar3 + 0xb8);
    iVar4 = *(int *)(iVar3 + 0x148);
    local_5c = *(int *)(param_1 + 0x3c) - *(int *)(iVar3 + 0xbc);
    if (iVar4 == 0xb4) {
      local_5c = (*(int *)(iVar3 + 0xc4) - local_5c) + -1;
      iVar1 = (*(int *)(iVar3 + 0xc0) - local_60) + -1;
    }
    else {
      iVar1 = local_60;
      if (iVar4 < 0xb5) {
        if (iVar4 != 0) {
          if (iVar4 != 0x5a) goto LAB_00014f42;
          iVar1 = (*(int *)(iVar3 + 0xc0) - local_5c) + -1;
          local_5c = local_60;
        }
      }
      else if (iVar4 == 0x10e) {
        iVar1 = local_5c;
        local_5c = (*(int *)(iVar3 + 0xc4) - local_60) + -1;
      }
      else {
LAB_00014f42:
        if (-1 < *direct_config << 0x1c) {
          direct_messages_bug("transform_point_in_window","default.c",0xcb,"invalid rotation %d",
                              iVar4);
          iVar1 = local_60;
        }
      }
    }
    local_60 = iVar1;
    iVar4 = *(int *)(param_2 + 4);
  }
  local_58 = *(undefined4 *)(iVar4 + 0x38);
  uStack_54 = *(undefined4 *)(iVar4 + 0x3c);
  local_2c = *(undefined4 *)(param_2 + 0x1e8);
  local_38 = *(undefined4 *)(param_2 + 0x1ec);
  uStack_34 = *(undefined4 *)(param_2 + 0x1f0);
  dfb_window_post_event(iVar3,auStack_70);
switchD_00014df6_default:
  *(undefined4 *)(param_2 + 0x348) = 0;
  *(undefined4 *)(param_2 + 0x34c) = 0;
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000127f8、direct_messages_bug、dfb_window_post_event、FUN_00012008，使用字符串 "transform_point_in_window"，并访问全局量 LAB_00013030，根据条件分支处理。
// 名称：FUN_00012f00
// 地址：0x12f00
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f00(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_2c;

  iVar4 = *(int *)(param_2 + 0x220);
  iVar2 = FUN_000127f8(param_1,param_2 + 0x204,param_2 + 0x208,0xffffffff,0xffffffff);
  if (iVar4 == iVar2) {
    return 0;
  }
  if (iVar4 != 0) {
    local_60 = *(int *)(param_1 + 0x38) - *(int *)(iVar4 + 0xb8);
    local_5c = *(int *)(param_1 + 0x3c) - *(int *)(iVar4 + 0xbc);
    iVar3 = *(int *)(iVar4 + 0x148);
    local_6c = 0x100000;
    if (iVar3 == 0xb4) {
      local_5c = (*(int *)(iVar4 + 0xc4) - local_5c) + -1;
      iVar1 = (*(int *)(iVar4 + 0xc0) - local_60) + -1;
    }
    else {
      iVar1 = local_60;
      if (iVar3 < 0xb5) {
        if (iVar3 != 0) {
          if (iVar3 != 0x5a) goto LAB_00013030;
          iVar1 = (*(int *)(iVar4 + 0xc0) - local_5c) + -1;
          local_5c = local_60;
        }
      }
      else if (iVar3 == 0x10e) {
        iVar1 = local_5c;
        local_5c = (*(int *)(iVar4 + 0xc4) - local_60) + -1;
      }
      else {
LAB_00013030:
        if (-1 < *direct_config << 0x1c) {
          direct_messages_bug("transform_point_in_window","default.c",0xcb,"invalid rotation %d",
                              iVar3);
          iVar1 = local_60;
        }
      }
    }
    local_60 = iVar1;
    local_58 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x38);
    local_54 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x3c);
    local_2c = *(undefined4 *)(param_2 + 0x1e8);
    local_38 = *(undefined4 *)(param_2 + 0x1ec);
    uStack_34 = *(undefined4 *)(param_2 + 0x1f0);
    dfb_window_post_event(iVar4,auStack_70);
  }
  FUN_00012008(param_3,param_1 + 0xa8,param_2,iVar2);
  if (iVar2 == 0) goto LAB_00012ffc;
  local_60 = *(int *)(param_1 + 0x38) - *(int *)(iVar2 + 0xb8);
  iVar4 = *(int *)(iVar2 + 0x148);
  local_6c = 0x80000;
  local_5c = *(int *)(param_1 + 0x3c) - *(int *)(iVar2 + 0xbc);
  if (iVar4 == 0xb4) {
    local_5c = (*(int *)(iVar2 + 0xc4) - local_5c) + -1;
    iVar3 = (*(int *)(iVar2 + 0xc0) - local_60) + -1;
  }
  else {
    iVar3 = local_60;
    if (iVar4 < 0xb5) {
      if (iVar4 != 0) {
        if (iVar4 != 0x5a) goto LAB_00013056;
        iVar3 = (*(int *)(iVar2 + 0xc0) - local_5c) + -1;
        local_5c = local_60;
      }
    }
    else if (iVar4 == 0x10e) {
      iVar3 = local_5c;
      local_5c = (*(int *)(iVar2 + 0xc4) - local_60) + -1;
    }
    else {
LAB_00013056:
      if (-1 < *direct_config << 0x1c) {
        direct_messages_bug("transform_point_in_window","default.c",0xcb,"invalid rotation %d",iVar4
                           );
        iVar3 = local_60;
      }
    }
  }
  local_60 = iVar3;
  local_2c = *(undefined4 *)(param_2 + 0x1e8);
  local_58 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x38);
  local_54 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x3c);
  uStack_34 = *(undefined4 *)(param_2 + 0x1f0);
  local_38 = *(undefined4 *)(param_2 + 0x1ec);
  dfb_window_post_event(iVar2,auStack_70);
LAB_00012ffc:
  *(int *)(param_2 + 0x220) = iVar2;
  return 1;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012008、direct_messages_bug、dfb_window_post_event，使用字符串 "transform_point_in_window"，并访问全局量 LAB_00012e60，根据条件分支处理。
// 名称：FUN_00012df8
// 地址：0x12df8
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012df8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_24;

  iVar3 = *(int *)(param_3 + 4);
  FUN_00012008(param_1,iVar3 + 0xa8,param_3,param_2);
  iVar2 = *(int *)(param_3 + 0x220);
  if (iVar2 == 0 || param_2 == iVar2) {
    return 0;
  }
  local_58 = *(int *)(iVar3 + 0x38) - *(int *)(iVar2 + 0xb8);
  iVar1 = *(int *)(iVar2 + 0x148);
  local_64 = 0x100000;
  local_54 = *(int *)(iVar3 + 0x3c) - *(int *)(iVar2 + 0xbc);
  if (iVar1 == 0xb4) {
    local_54 = (*(int *)(iVar2 + 0xc4) - local_54) + -1;
    iVar3 = (*(int *)(iVar2 + 0xc0) - local_58) + -1;
    goto LAB_00012e60;
  }
  iVar3 = local_58;
  if (iVar1 < 0xb5) {
    if (iVar1 == 0) goto LAB_00012e60;
    if (iVar1 == 0x5a) {
      iVar3 = (*(int *)(iVar2 + 0xc0) - local_54) + -1;
      local_54 = local_58;
      goto LAB_00012e60;
    }
  }
  else if (iVar1 == 0x10e) {
    iVar3 = local_54;
    local_54 = (*(int *)(iVar2 + 0xc4) - local_58) + -1;
    goto LAB_00012e60;
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_bug("transform_point_in_window","default.c",0xcb,"invalid rotation %d",iVar1);
    iVar3 = local_58;
  }
LAB_00012e60:
  local_58 = iVar3;
  local_24 = *(undefined4 *)(param_3 + 0x1e8);
  local_30 = *(undefined4 *)(param_3 + 0x1ec);
  local_50 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x38);
  uStack_4c = *(undefined4 *)(*(int *)(param_3 + 4) + 0x3c);
  uStack_2c = *(undefined4 *)(param_3 + 0x1f0);
  dfb_window_post_event(iVar2,auStack_68);
  *(undefined4 *)(param_3 + 0x220) = 0;
  return 0;
}

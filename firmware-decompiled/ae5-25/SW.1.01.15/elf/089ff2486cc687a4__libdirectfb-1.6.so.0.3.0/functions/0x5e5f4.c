// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_layer_at、direct_messages_warn、dfb_surface_create_simple、direct_messages_error、fusion_ref_up，使用字符串 "create_cursor_surface"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005e5f4
// 地址：0x5e5f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0005e5f4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_24 [2];

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = dfb_layer_at(*(undefined4 *)(iVar2 + 0xac));
  *(undefined1 *)(param_1 + 0x54) = 0xff;
  iVar2 = *(int *)(iVar2 + 0xe4);
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(undefined4 *)(param_1 + 0x44) = param_3;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x14) / 2;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x18) / 2;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if ((iVar2 == 0x10) && (-1 < *direct_config << 0x1d)) {
    direct_messages_warn
              ("create_cursor_surface","windowstack.c",0x4ce,
               "cursor not yet visible with DLBM_WINDOWS");
  }
  uVar3 = 0x1002;
  if ((*(int *)(param_1 + 0x78) != 0) && (uVar3 = 0x1004, *(int *)(param_1 + 0x78) != 3)) {
    uVar3 = 0x1000;
  }
  iVar1 = dfb_surface_create_simple
                    (*(undefined4 *)(iVar1 + 4),param_2,param_3,0x418c04,1,uVar3,0x14,
                     *(undefined4 *)(dfb_config + 0x6d0),0,local_24);
  if (iVar1 != 0) {
    if (*direct_config << 0x1c < 0) {
      return iVar1;
    }
    direct_messages_error("Core/WindowStack: Failed creating a surface for software cursor!\n");
    return iVar1;
  }
  iVar2 = local_24[0] + 0x20;
  iVar1 = fusion_ref_up(iVar2,1);
  if ((iVar1 == 0) && (iVar1 = fusion_ref_down(iVar2,0), iVar1 != 0)) {
    fusion_ref_down(iVar2,1);
  }
  *(int *)(param_1 + 0x50) = local_24[0];
  return 0;
}

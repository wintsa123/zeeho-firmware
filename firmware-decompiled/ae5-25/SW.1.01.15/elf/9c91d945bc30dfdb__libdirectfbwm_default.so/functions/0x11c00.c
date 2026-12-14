// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_window_post_event，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011c00
// 地址：0x11c00
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011c00(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;

  iVar1 = param_3;
  do {
    local_44 = *(int *)(iVar1 + 0x234);
    if (local_44 != -1) {
      local_58 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x38);
      uStack_54 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x3c);
      local_6c = 0x200;
      local_40 = *(undefined4 *)(iVar1 + 0x230);
      local_3c = *(undefined4 *)(iVar1 + 0x22c);
      local_2c = *(undefined4 *)(param_3 + 0x1e8);
      local_38 = *(undefined4 *)(param_3 + 0x1ec);
      local_34 = *(undefined4 *)(param_3 + 0x1f0);
      dfb_window_post_event(*(undefined4 *)(iVar1 + 0x238),auStack_70);
      *(undefined4 *)(iVar1 + 0x234) = 0xffffffff;
    }
    iVar1 = iVar1 + 0x10;
  } while (iVar1 != param_3 + 0x100);
  return 0;
}

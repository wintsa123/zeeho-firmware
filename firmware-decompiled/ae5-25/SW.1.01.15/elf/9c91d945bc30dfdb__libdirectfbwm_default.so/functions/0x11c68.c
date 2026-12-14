// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_window_post_event，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011c68
// 地址：0x11c68
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_00011c68(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_68 [4];
  undefined4 local_64;
  uint local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_24;

  local_50 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x38);
  local_4c = *(undefined4 *)(*(int *)(param_2 + 4) + 0x3c);
  local_3c = *(undefined4 *)(param_3 + 0x18);
  local_60 = *(uint *)(param_3 + 0xc) >> 6 & 0x10;
  if (*(int *)(param_3 + 4) == 1) {
    local_64 = 0x100;
  }
  else {
    local_64 = 0x200;
  }
  local_38 = *(undefined4 *)(param_3 + 0x1c);
  uStack_34 = *(undefined4 *)(param_3 + 0x20);
  local_24 = *(undefined4 *)(param_2 + 0x1e8);
  local_30 = *(undefined4 *)(param_2 + 0x1ec);
  uStack_2c = *(undefined4 *)(param_2 + 0x1f0);
  dfb_window_post_event(param_1,auStack_68);
  return;
}

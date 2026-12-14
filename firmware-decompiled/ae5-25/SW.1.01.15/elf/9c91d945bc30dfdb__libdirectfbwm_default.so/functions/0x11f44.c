// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_window_post_event，操作全局量 LAB_00011fc0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011f44
// 地址：0x11f44
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_00011f44(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  undefined4 local_58;
  undefined4 local_54;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_2c;

  puVar1 = (undefined4 *)(param_1 + 0x22c);
  if (*(int *)(param_1 + 0x220) == param_2) {
    *(undefined4 *)(param_1 + 0x220) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x21c)) {
    *(undefined4 *)(param_1 + 0x21c) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x218)) {
    *(undefined4 *)(param_1 + 0x218) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x214)) {
    *(undefined4 *)(param_1 + 0x214) = 0;
  }
  do {
    while ((local_44 = puVar1[2], local_44 != -1 && (param_2 == puVar1[3]))) {
      if (-1 < *(int *)(param_2 + 0xb0) << 0x1c) {
        local_6c = 0x200;
        local_58 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x38);
        local_54 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c);
        local_40 = puVar1[1];
        local_3c = *puVar1;
        local_2c = *(undefined4 *)(param_1 + 0x1e8);
        local_38 = *(undefined4 *)(param_1 + 0x1ec);
        uStack_34 = *(undefined4 *)(param_1 + 0x1f0);
        dfb_window_post_event(param_2,auStack_70);
      }
      puVar1[2] = 0xffffffff;
      puVar1[3] = 0;
      puVar1 = puVar1 + 4;
      if (puVar1 == (undefined4 *)(param_1 + 0x32c)) goto LAB_00011fc0;
    }
    puVar1 = puVar1 + 4;
  } while (puVar1 != (undefined4 *)(param_1 + 0x32c));
LAB_00011fc0:
  if (param_2 == *(int *)(param_1 + 0x224)) {
    *(undefined4 *)(param_1 + 0x224) = 0;
  }
  return;
}

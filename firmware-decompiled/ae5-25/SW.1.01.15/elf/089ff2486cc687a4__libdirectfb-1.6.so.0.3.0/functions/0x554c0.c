// 功能：功能未能确认；可见函数指针操作。
// 名称：dfb_screen_test_encoder_config
// 地址：0x554c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_screen_test_encoder_config
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_1c [2];

  local_1c[0] = 0;
  (**(code **)(*(int *)(param_1 + 0xc) + 0x28))
            (param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2,param_3
             ,local_1c);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_1c[0];
  }
  return;
}

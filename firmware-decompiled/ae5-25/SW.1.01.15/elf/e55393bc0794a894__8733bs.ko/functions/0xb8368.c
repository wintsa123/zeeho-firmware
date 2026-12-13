// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x100 处的操作。
// 名称：halmac_deinit_adapter
// 地址：0xb8368
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halmac_deinit_adapter(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","halmac_deinit_adapter");
  (**(code **)(*(int *)(param_1 + 0x108) + 0x60))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x60))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x22c);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x60))(*(undefined4 *)(param_1 + 0xfc),param_1 + 0x244);
  if (*(int *)(param_1 + 0x100) != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
              (*(undefined4 *)(param_1 + 0xfc),*(int *)(param_1 + 0x100),
               *(undefined4 *)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
              (*(undefined4 *)(param_1 + 0xfc),*(int *)(param_1 + 0xd8),
               *(undefined4 *)(param_1 + 0xdc));
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  if (*(int *)(param_1 + 400) != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
              (*(undefined4 *)(param_1 + 0xfc),*(int *)(param_1 + 400),
               *(undefined2 *)(param_1 + 0x18c));
    *(undefined4 *)(param_1 + 400) = 0;
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
              (*(undefined4 *)(param_1 + 0xfc),*(int *)(param_1 + 0x104),0x268);
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),param_1,0x250);
  return 0;
}

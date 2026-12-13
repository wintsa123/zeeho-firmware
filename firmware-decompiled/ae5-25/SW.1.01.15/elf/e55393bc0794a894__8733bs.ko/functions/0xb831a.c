// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1a4 处的操作。
// 名称：halmac_halt_api
// 地址：0xb831a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halmac_halt_api(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","halmac_halt_api");
  *(undefined4 *)(param_1 + 0x1a4) = 1;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","halmac_halt_api");
  return 0;
}

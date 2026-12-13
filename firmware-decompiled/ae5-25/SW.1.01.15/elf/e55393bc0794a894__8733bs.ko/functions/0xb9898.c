// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1ec 处的操作。
// 名称：cfg_rxfifo_expand_mode_87xx
// 地址：0xb9898
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_rxfifo_expand_mode_87xx(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0xe0) & 1) == 0) {
    return 1;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_rxfifo_expand_mode_87xx");
  *(undefined4 *)(param_1 + 0x1ec) = param_2;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_rxfifo_expand_mode_87xx");
  return 0;
}

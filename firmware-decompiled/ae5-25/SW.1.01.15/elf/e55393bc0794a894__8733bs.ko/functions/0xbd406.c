// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x216 处的操作。
// 名称：cfg_efuse_auto_check_87xx
// 地址：0xbd406
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_efuse_auto_check_87xx(int param_1,undefined1 param_2)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_efuse_auto_check_87xx");
  *(undefined1 *)(param_1 + 0x216) = param_2;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_efuse_auto_check_87xx");
  return 0;
}

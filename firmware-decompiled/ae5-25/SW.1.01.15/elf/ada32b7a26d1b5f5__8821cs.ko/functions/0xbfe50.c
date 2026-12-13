// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x23a 处的操作。
// 名称：cfg_efuse_auto_check_88xx
// 地址：0xbfe50
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_efuse_auto_check_88xx(int param_1,undefined1 param_2)

{
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_efuse_auto_check_88xx");
  *(undefined1 *)(param_1 + 0x23a) = param_2;
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_efuse_auto_check_88xx");
  return 0;
}

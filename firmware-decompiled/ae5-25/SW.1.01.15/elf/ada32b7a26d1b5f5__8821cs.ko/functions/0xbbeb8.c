// 功能：实现 cfg_rxfifo_expand_mode_88xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg_rxfifo_expand_mode_88xx
// 地址：0xbbeb8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_rxfifo_expand_mode_88xx(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x104) & 1) == 0) {
    return 1;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_rxfifo_expand_mode_88xx");
  *(undefined4 *)(param_1 + 0x210) = param_2;
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_rxfifo_expand_mode_88xx");
  return 0;
}

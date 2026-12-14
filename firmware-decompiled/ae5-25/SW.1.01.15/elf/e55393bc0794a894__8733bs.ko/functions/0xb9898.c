// 功能：实现 cfg_rxfifo_expand_mode_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段，返回处理结果。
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

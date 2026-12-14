// 功能：实现 halbtc8733b_cfg_wl_tx_power：处理相关业务逻辑；读写参数对象字段，使用常量 0x3fc。
// 名称：halbtc8733b_cfg_wl_tx_power
// 地址：0x116e20
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtc8733b_cfg_wl_tx_power
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(param_1 + 0x3fc))
            (param_1,(int)*(char *)(param_1 + 0xa3),*(code **)(param_1 + 0x3fc),param_4,param_4);
  return;
}

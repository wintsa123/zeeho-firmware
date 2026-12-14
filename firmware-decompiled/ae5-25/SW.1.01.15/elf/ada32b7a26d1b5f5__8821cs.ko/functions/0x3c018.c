// 功能：实现 _rtw_mi_tx_beacon_hdl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x210、0x6c4，返回处理结果。
// 名称：_rtw_mi_tx_beacon_hdl
// 地址：0x3c018
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_tx_beacon_hdl(int param_1)

{
  if (((*(uint *)(param_1 + 0x18) & 0x210) != 0) && ((*(uint *)(param_1 + 0x18) & 1) != 0)) {
    *(undefined1 *)(param_1 + 0x6c4) = 1;
  }
  return 1;
}

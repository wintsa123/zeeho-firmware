// 功能：功能未能确认；可见对 cfg_pri_ch_idx_88xx、cfg_bw_88xx 的调用。
// 名称：cfg_ch_bw_88xx
// 地址：0xbbdec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_ch_bw_88xx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_ch_bw_88xx");
  cfg_pri_ch_idx_88xx(param_1,param_3);
  cfg_bw_88xx(param_1,param_4);
  cfg_ch_88xx(param_1,param_2);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_ch_bw_88xx");
  return 0;
}

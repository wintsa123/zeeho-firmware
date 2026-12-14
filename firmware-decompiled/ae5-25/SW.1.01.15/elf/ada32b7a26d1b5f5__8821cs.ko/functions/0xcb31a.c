// 功能：实现 phydm_reset_rx_rate_distribution：清理、释放相关资源或注销对象；调用 odm_memory_set，读写参数对象字段。
// 名称：phydm_reset_rx_rate_distribution
// 地址：0xcb31a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_reset_rx_rate_distribution
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_memory_set(param_1,param_1 + 0x5a2,0,0x18,param_4);
  odm_memory_set(param_1,param_1 + 0x5ba,0,0x10);
  odm_memory_set(param_1,param_1 + 0x5ca,0,0x14);
  *(undefined1 *)(param_1 + 0x5de) = 0;
  *(undefined1 *)(param_1 + 0x5df) = 0;
  odm_memory_set(param_1,param_1 + 0x5e0,0,0x14);
  odm_memory_set(param_1,param_1 + 0x5f4,0,0x14);
  odm_memory_set(param_1,param_1 + 0x56c,0,0x14);
  *(undefined1 *)(param_1 + 0x608) = 0;
  *(undefined1 *)(param_1 + 0x609) = 0;
  return;
}

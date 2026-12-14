// 功能：实现 cfg_bw_88xx：处理相关业务逻辑；调用 cfg_mac_clk_88xx，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，读写参数对象字段。
// 名称：cfg_bw_88xx
// 地址：0xbbd68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_bw_88xx(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_bw_88xx");
  uVar1 = (**(code **)(iVar2 + 0xd8))(param_1,0x668);
  uVar1 = uVar1 & 0xfffffe7f;
  if (param_2 == 1) {
    uVar1 = uVar1 | 0x80;
  }
  else if (param_2 == 2) {
    uVar1 = uVar1 | 0x100;
  }
  (**(code **)(iVar2 + 0xdc))(param_1,0x668,uVar1);
  cfg_mac_clk_88xx(param_1);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_bw_88xx");
  return 0;
}

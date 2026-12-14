// 功能：实现 cfg_mac_clk_88xx：处理相关业务逻辑；读写参数对象字段，使用常量 0x128、0xffcfffff、0x55c，反编译提示：通过 iVar2 + 0xd8 处的函数指针间接调用。
// 名称：cfg_mac_clk_88xx
// 地址：0xbbd2c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void cfg_mac_clk_88xx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  uVar1 = (**(code **)(iVar2 + 0xd8))(param_1,0x24,param_3,*(code **)(iVar2 + 0xd8),param_4);
  (**(code **)(iVar2 + 0xdc))(param_1,0x24,uVar1 & 0xffcfffff);
  (**(code **)(iVar2 + 0xcc))(param_1,0x55c,0x50);
  (**(code **)(iVar2 + 0xcc))(param_1,0x638,0x50);
  return;
}

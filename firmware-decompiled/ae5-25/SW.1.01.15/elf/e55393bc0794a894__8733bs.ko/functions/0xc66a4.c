// 功能：读取 sdio_clk_cnt_8733b。
// 名称：get_sdio_clk_cnt_8733b
// 地址：0xc66a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_sdio_clk_cnt_8733b(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  uVar1 = (**(code **)(iVar3 + 200))(param_1,0x1025000e);
  if ((uVar1 & 0x60) == 0) {
    uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x1025000c);
    *param_2 = uVar1 & 0x1fffff;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x17;
  }
  return uVar2;
}

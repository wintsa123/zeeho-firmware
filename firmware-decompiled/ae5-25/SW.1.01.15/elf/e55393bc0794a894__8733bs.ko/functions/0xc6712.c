// 功能：设置 sdio_clk_mon_8733b。
// 名称：set_sdio_clk_mon_8733b
// 地址：0xc6712
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int set_sdio_clk_mon_8733b(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_14;

  local_14 = 0x1025000e;
  iVar1 = cnv_to_sdio_bus_offset_87xx(param_1,&local_14);
  if (iVar1 == 0) {
    set_sdio_wt_en_8733b(param_1,0);
    if (param_2 == 2) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))(*(undefined4 *)(param_1 + 0xfc),local_14,0x40)
      ;
    }
    else if (param_2 == 3) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))(*(undefined4 *)(param_1 + 0xfc),local_14,0x60)
      ;
    }
    else if (param_2 == 1) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x14))(*(undefined4 *)(param_1 + 0xfc),local_14,0x20)
      ;
    }
  }
  return iVar1;
}

// 功能：将调用转交给 phy_free_filebuf_mask。
// 名称：phy_free_filebuf
// 地址：0xa2c2e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_free_filebuf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  phy_free_filebuf_mask(param_1,0xff,param_3,param_4,param_4);
  return;
}

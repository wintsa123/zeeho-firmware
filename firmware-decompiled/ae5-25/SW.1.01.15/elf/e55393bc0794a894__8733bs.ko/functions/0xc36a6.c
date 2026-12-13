// 功能：将调用转交给 r_indir_sdio_87xx。
// 名称：sdio_indirect_reg_r32_87xx
// 地址：0xc36a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sdio_indirect_reg_r32_87xx
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  r_indir_sdio_87xx(param_1,param_2,2,param_4,param_4);
  return;
}

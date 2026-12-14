// 功能：实现 jpeg_set_quality：设置、写入或发送数据；调用 jpeg_quality_scaling、jpeg_add_quant_table，操作全局量 DAT_00044c08、DAT_00044d08。
// 名称：jpeg_set_quality
// 地址：0x20458
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_set_quality(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = jpeg_quality_scaling(param_2);
  jpeg_add_quant_table(param_1,0,&DAT_00044c08,uVar1,param_3);
  jpeg_add_quant_table(param_1,1,&DAT_00044d08,uVar1,param_3);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，读写参数对象字段，返回处理结果。
// 名称：FUN_00050c8c
// 地址：0x50c8c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined8 FUN_00050c8c(float param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  uint in_fpscr;
  float fVar1;

  fVar1 = (float)VectorUnsignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  return CONCAT44(param_2 + (param_4 - param_2) / fVar1,param_1 + (param_3 - param_1) / fVar1);
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，返回处理结果。
// 名称：FUN_003e8698
// 地址：0x3e8698
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined8 FUN_003e8698(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;

  dVar2 = (double)CONCAT44(param_2,param_1) * 2.3283064365386963e-10;
  iVar1 = (uint)(0.0 < dVar2) * (int)(longlong)dVar2;
  dVar2 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)CONCAT44(param_2,param_1) - dVar2 * 4294967296.0;
  return CONCAT44(iVar1,(uint)(0.0 < dVar2) * (int)(longlong)dVar2);
}

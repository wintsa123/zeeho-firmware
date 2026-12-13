// 功能：功能未能确认；可见对 VectorSignedToFloat、SUB84 的调用。
// 名称：aws_date_time_as_epoch_secs
// 地址：0x561828
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_date_time_as_epoch_secs(undefined4 *param_1)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;

  dVar1 = (double)VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat((uint)*(ushort *)(param_1 + 1),(byte)(in_fpscr >> 0x16) & 3);
  return SUB84(dVar1 + dVar2 / 1000.0,0);
}

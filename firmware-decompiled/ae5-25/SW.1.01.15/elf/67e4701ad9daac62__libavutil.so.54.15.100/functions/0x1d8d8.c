// 功能：实现 av_display_rotation_get：查询、读取或获取所需数据；调用 VectorSignedToFloat、hypot、atan2，根据条件分支处理，返回处理结果。
// 名称：av_display_rotation_get
// 地址：0x1d8d8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_display_rotation_get(undefined4 *param_1)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;

  dVar4 = (double)VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = (double)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = hypot(dVar4 * 1.52587890625e-05,dVar1 * 1.52587890625e-05);
  dVar3 = (double)VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(param_1[4],(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = hypot(dVar3 * 1.52587890625e-05,dVar2 * 1.52587890625e-05);
  if (dVar1 == 0.0 || dVar2 == 0.0) {
    return 0;
  }
  dVar1 = atan2((dVar3 * 1.52587890625e-05) / dVar2,(dVar4 * 1.52587890625e-05) / dVar1);
  return SUB84((dVar1 * 180.0) / 3.141592653589793,0);
}

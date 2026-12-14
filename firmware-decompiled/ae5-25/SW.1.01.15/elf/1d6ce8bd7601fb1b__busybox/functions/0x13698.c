// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009905c、VectorUnsignedToFloat，读写参数对象字段，返回处理结果。
// 名称：FUN_00013698
// 地址：0x13698
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013698(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_fpscr;
  double in_d0;
  double dVar4;

  iVar1 = (uint)(0.0 < in_d0) * (int)(longlong)in_d0;
  uVar2 = FUN_0009905c(iVar1);
  dVar4 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar4 = (in_d0 - dVar4) * 4294967295.0;
  uVar3 = FUN_0009905c((uint)(0.0 < dVar4) * (int)(longlong)dVar4);
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return param_1;
}

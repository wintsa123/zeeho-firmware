// 功能：实现 _gfortran_specific__abs_i8：处理相关业务逻辑；返回处理结果。
// 名称：_gfortran_specific__abs_i8
// 地址：0xa5448
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_specific__abs_i8(uint *param_1)

{
  uint uVar1;

  uVar1 = (int)param_1[1] >> 0x1f;
  return CONCAT44(((param_1[1] ^ uVar1) - uVar1) - (uint)((*param_1 ^ uVar1) < uVar1),
                  (*param_1 ^ uVar1) - uVar1);
}

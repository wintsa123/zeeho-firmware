// 功能：实现 _gfortran_specific__dim_i8：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：_gfortran_specific__dim_i8
// 地址：0xa56ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_specific__dim_i8(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1 - *param_2;
  iVar2 = (param_1[1] - param_2[1]) - (uint)(*param_1 < *param_2);
  if (iVar2 < 0) {
    iVar1 = 0;
    iVar2 = 0;
  }
  return CONCAT44(iVar2,iVar1);
}

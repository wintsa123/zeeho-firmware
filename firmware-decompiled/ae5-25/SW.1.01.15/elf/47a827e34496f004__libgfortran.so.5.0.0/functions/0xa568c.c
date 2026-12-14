// 功能：实现 _gfortran_specific__sign_r8：转换、编码或序列化数据；调用 ABS，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_gfortran_specific__sign_r8
// 地址：0xa568c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_specific__sign_r8(double *param_1,int param_2)

{
  double dVar1;

  dVar1 = ABS(*param_1);
  if (*(int *)(param_2 + 4) < 0) {
    dVar1 = -dVar1;
  }
  return SUB84(dVar1,0);
}

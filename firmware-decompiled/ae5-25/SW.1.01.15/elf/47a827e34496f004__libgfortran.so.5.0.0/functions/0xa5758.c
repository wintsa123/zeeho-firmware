// 功能：将调用转交给 fmod。
// 名称：_gfortran_specific__mod_r8
// 地址：0xa5758
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_specific__mod_r8(double *param_1,double *param_2)

{
  fmod(*param_1,*param_2);
  return;
}

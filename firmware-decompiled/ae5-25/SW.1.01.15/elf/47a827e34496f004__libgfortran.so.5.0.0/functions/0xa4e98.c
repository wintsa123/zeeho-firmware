// 功能：实现 _gfortran_ieee_procedure_entry：处理相关业务逻辑；调用 block、fegetenv、feclearexcept、feraiseexcept。
// 名称：_gfortran_ieee_procedure_entry
// 地址：0xa4e98
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000240bc) */
/* WARNING: Removing unreachable block (ram,0x00024098) */
/* WARNING: Removing unreachable block (ram,0x00024092) */
/* WARNING: Removing unreachable block (ram,0x000240aa) */
/* WARNING: Removing unreachable block (ram,0x000240ce) */

void _gfortran_ieee_procedure_entry(fenv_t *param_1)

{
  fegetenv(param_1);
  feclearexcept(0x1f);
  feraiseexcept(0);
  return;
}

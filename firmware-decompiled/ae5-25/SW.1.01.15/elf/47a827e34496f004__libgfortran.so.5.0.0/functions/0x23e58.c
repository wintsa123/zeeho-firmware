// 功能：实现 _gfortran_generate_error：输出日志或调试信息；调用 FUN_00023dd8、FUN_000238a0，根据条件分支处理。
// 名称：_gfortran_generate_error
// 地址：0x23e58
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_generate_error(void)

{
  int iVar1;

  iVar1 = FUN_00023dd8();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000238a0(2);
  }
  return;
}

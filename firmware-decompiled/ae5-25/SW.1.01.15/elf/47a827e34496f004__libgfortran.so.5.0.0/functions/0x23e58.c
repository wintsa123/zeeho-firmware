// 功能：功能未能确认；函数体调用了 FUN_00023dd8、FUN_000238a0。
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

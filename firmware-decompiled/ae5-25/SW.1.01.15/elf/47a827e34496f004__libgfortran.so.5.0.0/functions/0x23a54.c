// 功能：功能未能确认；可见对 vsnprintf、writev 的调用。
// 名称：_gfortran_runtime_error
// 地址：0x23a54
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_runtime_error(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  iovec local_230;
  char *local_228;
  int local_224;
  char *pcStack_220;
  undefined4 local_21c;
  char acStack_218 [512];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00023844();
  local_230.iov_base = "Fortran runtime error: ";
  local_230.iov_len = 0x17;
  iVar1 = vsnprintf(acStack_218,0x200,param_1,&uStack_c);
  if (-1 < iVar1) {
    pcStack_220 = "\n";
    local_21c = 1;
    local_228 = acStack_218;
    local_224 = iVar1;
    writev(2,&local_230,3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_000238a0(2);
}

// 功能：实现 _gfortran_os_error：输出日志或调试信息；调用 FUN_00023844、__errno_location、FUN_00023940、strlen、writev，使用字符串 "Operating system error:"。
// 名称：_gfortran_os_error
// 地址：0x239f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_os_error(char *param_1)

{
  int *piVar1;
  iovec local_130;
  char *local_128;
  size_t local_124;
  char *pcStack_120;
  undefined4 local_11c;
  char *local_118;
  size_t local_114;
  char *local_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [256];

  FUN_00023844();
  local_130.iov_len = 0x18;
  local_130.iov_base = "Operating system error: ";
  piVar1 = __errno_location();
  local_128 = (char *)FUN_00023940(*piVar1,auStack_108,0x100);
  local_124 = strlen(local_128);
  local_11c = 1;
  pcStack_120 = "\n";
  local_118 = param_1;
  local_114 = strlen(param_1);
  local_110 = "\n";
  uStack_10c = 1;
  writev(2,&local_130,5);
                    /* WARNING: Subroutine does not return */
  FUN_000238a0(1);
}

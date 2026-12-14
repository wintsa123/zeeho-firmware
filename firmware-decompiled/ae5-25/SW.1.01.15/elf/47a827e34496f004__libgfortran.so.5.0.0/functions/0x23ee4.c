// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023844、FUN_00023978、strlen、writev、FUN_000238a0，使用字符串 "Fortran runtime error:"，并访问全局量 DAT_000c49b4，根据条件分支处理。
// 名称：FUN_00023ee4
// 地址：0x23ee4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00023ee4(undefined4 param_1,uint param_2,char *param_3)

{
  iovec local_28;
  char *local_20;
  size_t local_1c;
  char *pcStack_18;
  undefined4 local_14;

  if (DAT_000c49b4 == 0) {
    return 1;
  }
  local_20 = param_3;
  if ((param_2 & DAT_000c49b0) == 0) {
    if ((DAT_000c49ac & param_2) == 0) {
      FUN_00023844();
      FUN_00023978(param_1);
      local_28.iov_base = "Fortran runtime error: ";
      local_28.iov_len = 0x17;
      local_1c = strlen(param_3);
      pcStack_18 = "\n";
      local_14 = 1;
      writev(2,&local_28,3);
                    /* WARNING: Subroutine does not return */
      FUN_000238a0(2);
    }
  }
  else if ((DAT_000c49ac & param_2) == 0) {
    return 1;
  }
  FUN_00023978();
  local_28.iov_base = "Fortran runtime warning: ";
  local_28.iov_len = 0x19;
  local_1c = strlen(param_3);
  pcStack_18 = "\n";
  local_14 = 1;
  writev(2,&local_28,3);
  return 0;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023978、strlen、writev，使用字符串 "Fortran runtime warning:"，根据条件分支处理。
// 名称：FUN_00023e68
// 地址：0x23e68
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00023e68(undefined4 param_1,char *param_2)

{
  iovec local_20;
  char *local_18;
  size_t local_14;
  char *pcStack_10;
  undefined4 local_c;

  if (param_2 == (char *)0x0) {
    param_2 = " ";
  }
  FUN_00023978();
  local_20.iov_base = "Fortran runtime warning: ";
  local_20.iov_len = 0x19;
  local_18 = param_2;
  local_14 = strlen(param_2);
  pcStack_10 = "\n";
  local_c = 1;
  writev(2,&local_20,3);
  return;
}

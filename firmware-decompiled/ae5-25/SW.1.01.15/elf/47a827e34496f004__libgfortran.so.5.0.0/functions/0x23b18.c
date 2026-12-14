// 功能：实现 _gfortran_runtime_warning_at：输出日志或调试信息；调用 strlen、vsnprintf、writev，使用字符串 " Fortran runtime warning:"，根据条件分支处理。
// 名称：_gfortran_runtime_warning_at
// 地址：0x23b18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_runtime_warning_at(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  iovec local_248;
  char *local_240;
  undefined4 local_23c;
  char *local_238;
  int local_234;
  char *pcStack_230;
  undefined4 local_22c;
  char acStack_228 [516];
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_248.iov_base = param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  local_248.iov_len = strlen(param_1);
  local_240 = "\nFortran runtime warning: ";
  local_23c = 0x1a;
  local_234 = vsnprintf(acStack_228,0x200,param_2,&uStack_8);
  if (-1 < local_234) {
    pcStack_230 = "\n";
    local_22c = 1;
    local_238 = acStack_228;
    writev(2,&local_248,4);
  }
  return;
}

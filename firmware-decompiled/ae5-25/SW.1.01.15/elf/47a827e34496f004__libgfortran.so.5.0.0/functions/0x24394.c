// 功能：功能未能确认；可见对 exit 的调用。
// 名称：_gfortran_stop_string
// 地址：0x24394
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_stop_string(int param_1,undefined4 param_2,int param_3)

{
  char *local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  char *local_10;
  undefined4 local_c;

  if ((param_3 == 0) && (FUN_00024260(), param_1 != 0)) {
    local_20 = "STOP ";
    local_10 = "\n";
    local_1c = 5;
    local_c = 1;
    local_18 = param_1;
    local_14 = param_2;
    FUN_000237c4(&local_20,3);
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}

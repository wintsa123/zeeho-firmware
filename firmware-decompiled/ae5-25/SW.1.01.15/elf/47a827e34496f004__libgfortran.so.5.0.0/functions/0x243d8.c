// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：_gfortran_error_stop_string
// 地址：0x243d8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_error_stop_string(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  char *local_10;
  undefined4 local_c;

  if (param_3 == 0) {
    FUN_00024260();
    local_20 = "ERROR STOP ";
    local_10 = "\n";
    local_1c = 0xb;
    local_c = 1;
    local_18 = param_1;
    uStack_14 = param_2;
    FUN_000237c4(&local_20,3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_000238a0(1);
}

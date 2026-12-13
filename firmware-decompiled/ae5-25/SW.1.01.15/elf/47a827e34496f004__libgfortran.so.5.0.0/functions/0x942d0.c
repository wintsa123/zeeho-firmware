// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_000942d0
// 地址：0x942d0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000942d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_1) {
  case 1:
    return "INTEGER";
  case 2:
    return "LOGICAL";
  case 3:
    return "REAL";
  case 4:
    return "COMPLEX";
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(0,"type_name(): Bad type",param_3,param_4,param_4);
  case 6:
    return "CHARACTER";
  case 7:
    return "CLASS or DERIVED";
  }
}

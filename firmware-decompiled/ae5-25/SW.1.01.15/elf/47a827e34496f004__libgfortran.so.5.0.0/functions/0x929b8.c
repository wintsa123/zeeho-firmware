// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023b80，使用字符串 "Bad integer kind"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000929b8
// 地址：0x929b8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000929b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  switch(param_5) {
  case 1:
    *(char *)param_1 = (char)param_3;
    return;
  case 2:
    *(short *)param_1 = (short)param_3;
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(0,"Bad integer kind");
  case 4:
    *param_1 = param_3;
    return;
  case 8:
    *param_1 = param_3;
    param_1[1] = param_4;
    return;
  }
}

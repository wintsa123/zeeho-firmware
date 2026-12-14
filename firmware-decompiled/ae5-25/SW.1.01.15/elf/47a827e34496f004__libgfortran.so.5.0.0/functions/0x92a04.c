// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000929a8，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00092a04
// 地址：0x92a04
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00092a04(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 0x7f;
  case 2:
    return 0x7fff;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_000929a8();
  case 4:
    return 0x7fffffff;
  case 8:
    return 0x7fffffffffffffff;
  }
}

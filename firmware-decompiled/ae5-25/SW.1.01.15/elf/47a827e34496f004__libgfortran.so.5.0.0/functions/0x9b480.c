// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023b80，使用字符串 "bad integer kind"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0009b480
// 地址：0x9b480
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

longlong FUN_0009b480(longlong *param_1,undefined4 param_2)

{
  if (param_1 == (longlong *)0x0) {
    return 0;
  }
  switch(param_2) {
  case 1:
    return (longlong)(int)(char)*param_1;
  case 2:
    return (longlong)(int)(short)*param_1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(0,"bad integer kind");
  case 4:
    return (longlong)(int)*param_1;
  case 8:
    return *param_1;
  }
}

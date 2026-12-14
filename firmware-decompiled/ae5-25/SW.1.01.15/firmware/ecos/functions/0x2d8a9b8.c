// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s()OBJ size error!!! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d8a9b8
// 地址：0x2d8a9b8
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d8a9b8(uint param_1)

{
  if (param_1 == 0) {
    FUN_ram_02e6869e("%s()OBJ size error!!!\n","_GetAProperSampleCount");
    return 0;
  }
  param_1 = param_1 / 200;
  if (param_1 == 0) {
    return 1;
  }
  return param_1 * (param_1 < 6) | (uint)(5 < param_1) * 6;
}

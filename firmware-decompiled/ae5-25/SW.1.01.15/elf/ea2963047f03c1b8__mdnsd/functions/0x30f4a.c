// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4ffff20、0x2ff、0x5000000，返回处理结果。
// 名称：FUN_00030f4a
// 地址：0x30f4a
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00030f4a(int *param_1)

{
  bool bVar1;

  if (*param_1 == 4) {
    return param_1[1] == -0x4ffff20;
  }
  if (*param_1 != 6) {
    return false;
  }
  if (((param_1[1] == 0x2ff) && (param_1[2] == 0)) && (param_1[3] == 0)) {
    bVar1 = param_1[4] == -0x5000000;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

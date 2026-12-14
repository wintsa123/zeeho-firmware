// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80000000、0x7fffffff，返回处理结果。
// 名称：FUN_00013d6c
// 地址：0x13d6c
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00013d6c(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((int)(uVar1 << 1) < 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  else {
    uVar1 = uVar1 & 0x7fffffff;
  }
  return (int)param_1 + uVar1;
}

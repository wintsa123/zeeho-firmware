// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091528，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091542
// 地址：0x91542
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00091542(uint *param_1)

{
  uint uVar1;

  while( true ) {
    uVar1 = *param_1;
    if (-1 < (int)(uVar1 << 0x12)) break;
    param_1 = (uint *)param_1[5];
  }
  if (-1 < (int)(uVar1 << 0x1e)) {
    *param_1 = uVar1 | 2;
    uVar1 = FUN_00091528();
    param_1[5] = uVar1;
  }
  return param_1[5];
}

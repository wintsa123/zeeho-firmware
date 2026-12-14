// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030f14，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00031330
// 地址：0x31330
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00031330(int *param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(*param_1 + 8);
  if ((uVar1 & 0x1fffffff) == 0x20000) {
    uVar1 = FUN_00030f14(*param_1,1);
    return uVar1;
  }
  return uVar1 & 0x1fffffff;
}

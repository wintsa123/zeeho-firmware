// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e9ed4、FUN_000e3ad8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ea03c
// 地址：0xea03c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ea03c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  uVar2 = 0;
  do {
    uVar1 = FUN_000e9ed4(param_1 + 4,uVar2);
    uVar2 = uVar2 + 1;
    FUN_000e3ad8(8,uVar1,0);
  } while (uVar2 < *(uint *)(param_1 + 0x10));
  return;
}

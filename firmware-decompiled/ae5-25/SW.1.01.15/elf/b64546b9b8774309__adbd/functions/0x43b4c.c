// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043b18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00043b4c
// 地址：0x43b4c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00043b4c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 100) == 0) {
      uVar1 = FUN_00043b18();
      *(undefined4 *)(param_1 + 100) = uVar1;
      if (*(int *)(param_1 + 100) == 0) {
        return 0;
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 100);
  }
  return uVar1;
}

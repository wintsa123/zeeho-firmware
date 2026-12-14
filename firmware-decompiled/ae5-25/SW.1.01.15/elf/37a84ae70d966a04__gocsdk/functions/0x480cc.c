// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047ff8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000480cc
// 地址：0x480cc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000480cc(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    FUN_00047ff8();
    return;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  *(undefined4 **)(param_1 + 4) = puVar1 + 1;
  return;
}

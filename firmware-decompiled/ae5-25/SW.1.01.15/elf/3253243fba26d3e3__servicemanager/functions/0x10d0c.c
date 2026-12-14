// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000107e8，根据条件分支处理。
// 名称：FUN_00010d0c
// 地址：0x10d0c
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010d0c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000107e8();
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_2;
    *puVar1 = 0x73622a85;
    puVar1[1] = 0x17f;
    puVar1[3] = 0;
  }
  return;
}

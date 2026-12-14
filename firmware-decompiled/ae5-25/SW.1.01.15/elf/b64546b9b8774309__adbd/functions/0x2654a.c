// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000264fc，根据条件分支处理。
// 名称：FUN_0002654a
// 地址：0x2654a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002654a(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000264fc(param_1,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 1;
  }
  return;
}

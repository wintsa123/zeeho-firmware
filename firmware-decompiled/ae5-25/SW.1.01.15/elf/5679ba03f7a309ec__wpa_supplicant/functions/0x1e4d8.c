// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理。
// 名称：FUN_0001e4d8
// 地址：0x1e4d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e4d8(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000252ba(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[10] = puVar1 + 10;
    puVar1[0xb] = puVar1 + 10;
    *puVar1 = 1;
  }
  return;
}

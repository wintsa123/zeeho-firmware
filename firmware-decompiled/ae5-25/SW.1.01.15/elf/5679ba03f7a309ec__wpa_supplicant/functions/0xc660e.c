// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f7a。
// 名称：FUN_000c660e
// 地址：0xc660e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c660e(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
  *puVar1 = (char)param_2;
  puVar1[1] = (char)((uint)param_2 >> 8);
  return;
}

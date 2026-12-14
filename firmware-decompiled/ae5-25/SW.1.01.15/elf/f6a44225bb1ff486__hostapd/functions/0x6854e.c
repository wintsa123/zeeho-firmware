// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033de6。
// 名称：FUN_0006854e
// 地址：0x6854e
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006854e(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_00033de6(param_1,4);
  puVar1[3] = (char)param_2;
  *puVar1 = (char)((uint)param_2 >> 0x18);
  puVar1[1] = (char)((uint)param_2 >> 0x10);
  puVar1[2] = (char)((uint)param_2 >> 8);
  return;
}

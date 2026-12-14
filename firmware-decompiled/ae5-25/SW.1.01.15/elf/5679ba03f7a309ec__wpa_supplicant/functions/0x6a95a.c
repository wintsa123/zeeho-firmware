// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006a95a
// 地址：0x6a95a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006a95a(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000252ba(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(param_1 + 0x75) = 0;
  }
  return;
}

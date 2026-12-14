// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ab1f0
// 地址：0xab1f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ab1f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000252ba(0x210);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x208) = param_1;
    *(undefined4 *)(iVar1 + 0x20c) = param_2;
  }
  return;
}

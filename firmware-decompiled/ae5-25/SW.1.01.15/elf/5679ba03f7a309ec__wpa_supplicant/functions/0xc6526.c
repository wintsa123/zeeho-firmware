// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c6526
// 地址：0xc6526
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c6526(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000252ba(0x18);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = param_2;
    *(undefined4 *)(iVar1 + 0x14) = param_1;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(int *)(iVar1 + 8) = iVar1 + 8;
    *(int *)(iVar1 + 0xc) = iVar1 + 8;
  }
  return;
}

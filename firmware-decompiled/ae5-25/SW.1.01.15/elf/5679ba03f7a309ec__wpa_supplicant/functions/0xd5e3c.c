// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c45b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d5e3c
// 地址：0xd5e3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d5e3c(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x4c);
  }
  FUN_000c45b4(param_1 + 0x50,iVar1,param_2);
  return;
}

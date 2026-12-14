// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000c0bf0，使用字符串 "SME: Disassociation event received"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c29bc
// 地址：0xc29bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c29bc(int param_1)

{
  FUN_00020a34(param_1,2,"SME: Disassociation event received");
  if (*(int *)(param_1 + 0x9b4) == 0) {
    return;
  }
  FUN_00020a34(param_1,2,"SME: Deauthenticate to clear driver state");
  FUN_000c0bf0(param_1,param_1 + 0x9ac);
  return;
}

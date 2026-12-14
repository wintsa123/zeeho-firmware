// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001db6e、FUN_000262c0、FUN_000204c8，使用字符串 "Failed to update config after blob set"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d4894
// 地址：0xd4894
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d4894(int param_1)

{
  int iVar1;

  FUN_0001db6e(*(undefined4 *)(param_1 + 0xcc));
  if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x58) == 0) ||
     (iVar1 = FUN_000262c0(*(undefined4 *)(param_1 + 0xc4)), iVar1 == 0)) {
    return;
  }
  FUN_000204c8(2,"Failed to update config after blob set");
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020a34、FUN_0003a9c4，使用字符串 "DPP: Authentication succeeded"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003aaa8
// 地址：0x3aaa8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003aaa8(int param_1,undefined4 param_2)

{
  FUN_000204c8(2,"DPP: Authentication succeeded");
  FUN_00020a34(param_1,3,"DPP-AUTH-SUCCESS init=%d",param_2);
  if (*(int *)(*(int *)(param_1 + 0xf88) + 0x380) == 0) {
    FUN_0003a9c4(param_1);
    return;
  }
  return;
}

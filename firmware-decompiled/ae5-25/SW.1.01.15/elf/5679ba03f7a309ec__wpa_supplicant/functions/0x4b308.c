// 功能：功能未能确认；函数体调用了 FUN_000c7cd2、FUN_0004b27a。
// 名称：FUN_0004b308
// 地址：0x4b308
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004b308(int param_1)

{
  int iVar1;

  iVar1 = FUN_000c7cd2();
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc80) != 0) {
    FUN_0004b27a(param_1 + 0xc80);
    FUN_000257a0(&LAB_0004b34c_1,param_1,0);
    FUN_000c7c1c(param_1);
  }
  FUN_000204c8(2,"P2P: Drop pending Action TX due to new operation request");
  FUN_000c7cd8(param_1);
  return;
}

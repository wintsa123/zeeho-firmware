// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x60 处的操作。
// 名称：FUN_0008d9f8
// 地址：0x8d9f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008d9f8(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x5c);
  FUN_000257a0(&LAB_0008d1ca_1,param_1,param_2);
  if (*(undefined4 **)(param_2 + 0x60) != (undefined4 *)0x0) {
    FUN_00020f40(**(undefined4 **)(param_2 + 0x60));
    free(*(void **)(param_2 + 0x60));
    *(undefined4 *)(param_2 + 0x60) = 0;
  }
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_2 + 0x5c) = 0;
  FUN_0008e918(iVar1);
  return;
}

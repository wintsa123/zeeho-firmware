// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020f40、FUN_00034bbc、FUN_0003a9c4、FUN_0002d0bc，使用字符串 "DPP: Build CSR"，并访问全局量 DAT_000f6eda，根据条件分支处理。
// 名称：FUN_0003aae0
// 地址：0x3aae0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003aae0(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xf88);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xa9c) != 0)) {
    FUN_000204c8(2,"DPP: Build CSR");
    FUN_00020f40(*(undefined4 *)(iVar3 + 0xaa8));
    puVar2 = *(undefined **)(*(int *)(param_1 + 0xcc) + 0x32c);
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_000f6eda;
    }
    iVar1 = FUN_00034bbc(iVar3,puVar2);
    *(int *)(iVar3 + 0xaa8) = iVar1;
    if (iVar1 != 0) {
      FUN_0003a9c4(param_1);
      return;
    }
    FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
    *(undefined4 *)(param_1 + 0xf88) = 0;
  }
  return;
}

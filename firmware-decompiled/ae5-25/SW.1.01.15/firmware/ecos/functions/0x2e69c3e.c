// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。
// 名称：FUN_ram_02e69c3e
// 地址：0x2e69c3e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69c3e(int *param_1)

{
  int iVar1;

  FUN_ram_02e687b2();
  *param_1 = *param_1 + 1;
  if (param_1[1] != 0) {
    iVar1 = FUN_ram_02e697a0(param_1 + 1);
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 7;
    FUN_ram_02e68ec4();
  }
  FUN_ram_02e687c4();
  return;
}

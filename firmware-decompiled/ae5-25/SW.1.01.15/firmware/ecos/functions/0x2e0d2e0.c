// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 0x230 处的操作。
// 名称：FUN_ram_02e0d2e0
// 地址：0x2e0d2e0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0d2e0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (param_3 == 1) {
    iVar1 = FUN_ram_02e0d290();
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    *(int *)(param_1 + 0x230) = iVar1;
  }
  else if (param_3 == 0) {
    iVar1 = FUN_ram_02e0d290();
    if (iVar1 == -1) {
      iVar1 = 0x1e;
    }
    *(int *)(param_1 + 0x234) = iVar1;
  }
  else if (param_3 == 3) {
    *(undefined4 *)(param_1 + 0x230) = param_4;
  }
  else if (param_3 == 2) {
    *(undefined4 *)(param_1 + 0x234) = param_4;
  }
  return 0;
}

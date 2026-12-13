// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。
// 名称：FUN_0006fb78
// 地址：0x6fb78
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fb78(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
       (*(int *)(param_1 + 0x20) != 0)) {
      iVar2 = *(int *)(param_1 + 0x20);
      if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      FUN_0003d3fa(iVar2);
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}

// 功能：功能未能确认；检查 *puVar2 与掩码 0x80 按位与的结果是否为零。
// 名称：FUN_080118f2
// 地址：0x80118f2
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080118f2(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;

  if (param_2 == 0) {
    puVar2 = (uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x80;
    iVar1 = 0x101;
    do {
      if ((*puVar2 & 0x80) == 0) {
        return;
      }
      *puVar2 = *puVar2 | 0x80;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  else if (param_2 == 1) {
    puVar2 = (uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
    iVar1 = 0x101;
    do {
      if ((*puVar2 & 0x8000) == 0) {
        return;
      }
      *puVar2 = *puVar2 | 0x8000;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  else if (param_2 == 2) {
    puVar2 = (uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800000;
    iVar1 = 0x101;
    do {
      if ((*puVar2 & 0x800000) == 0) {
        return;
      }
      *puVar2 = *puVar2 | 0x800000;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

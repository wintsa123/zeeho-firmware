// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FT_Done_GlyphSlot
// 地址：0x1af2c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Done_GlyphSlot(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 0x54);
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x60) + 8);
  if (iVar2 == 0) {
    return;
  }
  if (param_1 == iVar2) {
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 8);
  }
  else {
    do {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 == 0) {
        return;
      }
    } while (param_1 != iVar2);
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 8);
  }
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    (**(code **)(param_1 + 0x14))(param_1);
  }
  FUN_0001ae2c(param_1);
  ft_mem_free(uVar3,param_1);
  return;
}

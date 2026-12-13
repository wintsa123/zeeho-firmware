// 功能：功能未能确认；可见对 png_set_interlace_handling、png_write_row 的调用。
// 名称：png_write_image
// 地址：0x420671e4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_image(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  iVar1 = png_set_interlace_handling();
  if (0 < iVar1) {
    uVar2 = *(uint *)(param_1 + 0x24c);
    iVar5 = 0;
    do {
      uVar3 = 0;
      puVar4 = param_2;
      if (uVar2 != 0) {
        do {
          png_write_row(param_1,*puVar4);
          uVar2 = *(uint *)(param_1 + 0x24c);
          uVar3 = uVar3 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar3 < uVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar1 != iVar5);
  }
  return;
}

// 功能：功能未能确认；检查条件 param_1 == 0x1e。
// 名称：definitionSize
// 地址：0x41b77f12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::definitionSize(QPageSize::PageSizeId) */

undefined8 QPageSize::definitionSize(int param_1)

{
  undefined4 uVar1;
  undefined4 local_8;

  if (param_1 == 0x1e) {
    uVar1 = 0xbf800000;
    local_8 = 0xbf800000;
  }
  else if (*(int *)(&DAT_41bef36c + param_1 * 0x28) == 0) {
    local_8 = (&DAT_41bef378)[param_1 * 10];
    uVar1 = (&DAT_41bef37c)[param_1 * 10];
  }
  else {
    local_8 = (&DAT_41bef380)[param_1 * 10];
    uVar1 = (&DAT_41bef384)[param_1 * 10];
  }
  return CONCAT44(uVar1,local_8);
}

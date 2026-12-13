// 功能：功能未能确认；检查条件 param_1 == 0x1e。
// 名称：definitionUnits
// 地址：0x41b77f50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::definitionUnits(QPageSize::PageSizeId) */

undefined4 QPageSize::definitionUnits(int param_1)

{
  if (param_1 == 0x1e) {
    return 0xffffffff;
  }
  return *(undefined4 *)(&DAT_41bef36c + param_1 * 0x28);
}

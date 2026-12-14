// 功能：实现 qt_pointMultiplier：处理相关业务逻辑；操作全局量 DAT_41bd0c64，根据条件分支处理，使用常量 0x3f800000，返回处理结果。
// 名称：qt_pointMultiplier
// 地址：0x41b76368
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_pointMultiplier(QPageLayout::Unit) */

undefined4 qt_pointMultiplier(uint param_1)

{
  if (param_1 < 6) {
    return *(undefined4 *)(&DAT_41bd0c64 + param_1 * 4);
  }
  return 0x3f800000;
}

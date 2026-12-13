// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_41b7df32
// 地址：0x41b7df32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b7df32(uint param_1,uint param_2)

{
  if (param_1 == 0) {
    return true;
  }
  if ((param_1 & param_2) == 0) {
    return false;
  }
  return (param_1 & ~param_2) == 0;
}

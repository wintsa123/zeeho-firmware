// 功能：功能未能确认；可见调用方 QHeaderView::updateGeometries。
// 名称：FUN_4192ed82
// 地址：0x4192ed82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4192ed82(int param_1)

{
  char cVar1;

  if (*(int *)(param_1 + 0x304) == 0) {
    cVar1 = *(char *)(param_1 + 0x300);
    if (cVar1 == '\0') {
      return *(int *)(param_1 + 0x308) != 0;
    }
  }
  else {
    cVar1 = '\x01';
  }
  return (bool)cVar1;
}

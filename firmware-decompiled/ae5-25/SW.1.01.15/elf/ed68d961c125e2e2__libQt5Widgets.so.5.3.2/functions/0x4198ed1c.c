// 功能：功能未能确认；可见对 QPixmapCache::remove 的调用。
// 名称：FUN_4198ed1c
// 地址：0x4198ed1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198ed1c(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x44) == 2) ||
     ((param_2 != 1 && ((param_2 != 0 || (*(int *)(param_1 + 0x40) != 1)))))) {
    QPixmapCache::remove((Key *)(param_1 + 0x50));
    return;
  }
  return;
}

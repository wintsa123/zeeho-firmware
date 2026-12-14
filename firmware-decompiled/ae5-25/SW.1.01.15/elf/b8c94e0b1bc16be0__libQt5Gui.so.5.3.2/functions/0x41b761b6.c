// 功能：实现 pageLayout：处理相关业务逻辑；调用 QPagedPaintDevice::pageLayout，返回处理结果。
// 名称：pageLayout
// 地址：0x41b761b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::pageLayout() const */

void QPagedPaintDevice::pageLayout(void)

{
  int in_r1;

  (**(code **)(**(int **)(in_r1 + 0xc) + 0x1c))();
  return;
}

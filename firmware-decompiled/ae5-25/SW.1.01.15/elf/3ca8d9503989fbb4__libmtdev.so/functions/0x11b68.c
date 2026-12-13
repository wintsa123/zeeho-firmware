// 功能：功能未能确认；可见对 mtdev_close、mtdev_delete 的调用。
// 名称：mtdev_close_delete
// 地址：0x11b68
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void mtdev_close_delete(void *param_1)

{
  mtdev_close();
  mtdev_delete(param_1);
  return;
}

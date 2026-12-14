// 功能：实现 mtdev_close_delete：清理、释放相关资源或注销对象；调用 mtdev_close、mtdev_delete。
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

// 功能：实现 dbus_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理。
// 名称：dbus_free
// 地址：0x4202d118
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}

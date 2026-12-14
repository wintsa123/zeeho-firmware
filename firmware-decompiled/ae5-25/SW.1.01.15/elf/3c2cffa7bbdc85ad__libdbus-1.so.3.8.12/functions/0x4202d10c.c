// 功能：实现 dbus_malloc0：初始化、分配或创建对象并建立所需关联；调用 calloc，根据条件分支处理。
// 名称：dbus_malloc0
// 地址：0x4202d10c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_malloc0(size_t param_1)

{
  if (param_1 == 0) {
    return;
  }
  calloc(param_1,1);
  return;
}

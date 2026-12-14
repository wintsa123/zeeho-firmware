// 功能：实现 dbus_signature_iter_get_current_type：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：dbus_signature_iter_get_current_type
// 地址：0x42029168
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char dbus_signature_iter_get_current_type(undefined4 *param_1)

{
  char cVar1;

  cVar1 = *(char *)*param_1;
  if (cVar1 == '(') {
    return 'r';
  }
  if (cVar1 == '{') {
    cVar1 = 'e';
  }
  return cVar1;
}

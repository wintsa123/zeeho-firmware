// 功能：MediaLibDBImpl：设置 Version。
// 名称：setVersion
// 地址：0x1914a
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBImpl::setVersion(char const*) */

void media_library::MediaLibDBImpl::setVersion(char *param_1)

{
  db_set_version(*(undefined4 *)(param_1 + 0x128));
  return;
}

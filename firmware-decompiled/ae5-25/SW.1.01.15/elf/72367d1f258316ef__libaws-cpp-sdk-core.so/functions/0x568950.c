// 功能：功能未能确认；可见将 0 写入 DAT_00692a68 的操作。
// 名称：aws_json_module_cleanup
// 地址：0x568950
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_json_module_cleanup(void)

{
  if (DAT_00692a6c != '\0') {
    DAT_00692a68 = 0;
    DAT_00692a6c = '\0';
  }
  return;
}

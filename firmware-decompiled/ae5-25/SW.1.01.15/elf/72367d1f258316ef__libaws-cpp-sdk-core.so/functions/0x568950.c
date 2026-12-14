// 功能：清理 JSON 模块：若已初始化，则清空全局分配器指针并把初始化标志复位为 0。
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

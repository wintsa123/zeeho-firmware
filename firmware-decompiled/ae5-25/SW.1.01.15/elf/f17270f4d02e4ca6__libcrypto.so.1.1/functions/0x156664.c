// 功能：实现 UI_get_input_flags：查询、读取或获取所需数据；返回处理结果。
// 名称：UI_get_input_flags
// 地址：0x156664
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_get_input_flags(UI_STRING *uis)

{
  return *(int *)(uis + 8);
}

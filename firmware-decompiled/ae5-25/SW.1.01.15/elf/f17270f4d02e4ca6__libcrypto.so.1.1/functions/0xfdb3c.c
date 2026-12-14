// 功能：实现 ENGINE_get_cmd_defns：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_cmd_defns
// 地址：0xfdb3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_CMD_DEFN * ENGINE_get_cmd_defns(ENGINE *e)

{
  return *(ENGINE_CMD_DEFN **)(e + 0x48);
}

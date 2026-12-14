// 功能：实现 ENGINE_set_cmd_defns：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_cmd_defns
// 地址：0xfdb18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
  *(ENGINE_CMD_DEFN **)(e + 0x48) = defns;
  return 1;
}

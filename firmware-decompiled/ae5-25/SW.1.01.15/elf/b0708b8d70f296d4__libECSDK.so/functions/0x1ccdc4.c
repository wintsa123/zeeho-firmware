// 功能：功能未能确认。
// 名称：ENGINE_set_cmd_defns
// 地址：0x1ccdc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
  *(ENGINE_CMD_DEFN **)(e + 0x50) = defns;
  return 1;
}

// 功能：通过过程链接表转发对 ENGINE_set_cmd_defns 的调用。
// 名称：ENGINE_set_cmd_defns
// 地址：0x10f74
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
  int iVar1;

  iVar1 = ENGINE_set_cmd_defns(e,defns);
  return iVar1;
}

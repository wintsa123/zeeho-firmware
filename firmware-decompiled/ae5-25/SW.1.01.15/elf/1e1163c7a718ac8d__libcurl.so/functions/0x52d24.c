// 功能：功能未能确认；可见对 ENGINE_set_default、ENGINE_get_id 的调用。
// 名称：FUN_00052d24
// 地址：0x52d24
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00052d24(int param_1)

{
  int iVar1;
  char *pcVar2;

  if (*(ENGINE **)(param_1 + 0x8d0) != (ENGINE *)0x0) {
    iVar1 = ENGINE_set_default(*(ENGINE **)(param_1 + 0x8d0),0xffff);
    if (iVar1 < 1) {
      pcVar2 = ENGINE_get_id(*(ENGINE **)(param_1 + 0x8d0));
      FUN_00020dc4(param_1,"set default crypto engine \'%s\' failed",pcVar2);
      return 0x36;
    }
    pcVar2 = ENGINE_get_id(*(ENGINE **)(param_1 + 0x8d0));
    FUN_00020e30(param_1,"set default crypto engine \'%s\'",pcVar2);
  }
  return 0;
}

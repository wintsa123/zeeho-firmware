// 功能：功能未能确认。
// 名称：FUN_00548b4e
// 地址：0x548b4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00548b4e(char *param_1)

{
  int iVar1;

  if (*param_1 == '\x02') {
    iVar1 = *(int *)(param_1 + 4) + (uint)(**(byte **)(param_1 + 0xc) >> 7);
  }
  else if (*param_1 == '\x03') {
    iVar1 = *(int *)(param_1 + 4) + 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
  }
  return iVar1;
}

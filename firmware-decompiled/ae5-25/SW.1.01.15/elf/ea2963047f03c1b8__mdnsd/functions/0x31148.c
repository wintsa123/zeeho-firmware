// 功能：功能未能确认。
// 名称：FUN_00031148
// 地址：0x31148
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00031148(byte *param_1)

{
  int iVar1;

  iVar1 = 0;
  for (; *param_1 != 0; param_1 = param_1 + *param_1 + 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

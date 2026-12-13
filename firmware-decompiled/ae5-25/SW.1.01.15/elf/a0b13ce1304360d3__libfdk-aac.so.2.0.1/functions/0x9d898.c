// 功能：功能未能确认。
// 名称：FUN_0009d898
// 地址：0x9d898
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009d898(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = thunk_FUN_000a8ab8(1,param_2 * param_1 + 0xc,param_3,param_2 * param_1,param_4);
  if (iVar1 != 0) {
    *(int *)(iVar1 + (4U - iVar1 & 7)) = iVar1;
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_0005ba10、FUN_0005d338。
// 名称：FUN_0005ba6c
// 地址：0x5ba6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0005ba6c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0005ba10(param_1,param_3);
  if (iVar1 == 0) {
    FUN_0005d338(param_1 + 0x260,param_2,param_3);
    return 0;
  }
  return iVar1;
}

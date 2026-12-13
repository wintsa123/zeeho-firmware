// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00131f6c
// 地址：0x131f6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00131f6c(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return false;
  }
  iVar1 = FUN_00130d2c();
  return iVar1 != 0;
}

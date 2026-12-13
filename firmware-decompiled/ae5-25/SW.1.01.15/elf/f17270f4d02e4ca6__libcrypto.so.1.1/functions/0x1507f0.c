// 功能：功能未能确认。
// 名称：FUN_001507f0
// 地址：0x1507f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_001507f0(int *param_1)

{
  int iVar1;

  if (*param_1 == -1) {
    iVar1 = param_1[2];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

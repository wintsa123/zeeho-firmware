// 功能：功能未能确认。
// 名称：FUN_00428b1c
// 地址：0x428b1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00428b1c(uint param_1,uint param_2)

{
  int iVar1;

  if (param_2 < param_1) {
    iVar1 = param_1 - param_2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

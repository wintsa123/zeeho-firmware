// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_000a073c
// 地址：0xa073c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000a073c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = FUN_0007f1de(param_1 + 0xc,param_2,param_3,param_4,param_5);
  return iVar1 != 0;
}

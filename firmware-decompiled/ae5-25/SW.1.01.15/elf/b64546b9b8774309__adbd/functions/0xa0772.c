// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_000a0772
// 地址：0xa0772
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000a0772(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = FUN_0007f222(param_1 + 0xc,param_2,param_3,param_4,param_5);
  return iVar1 != 0;
}

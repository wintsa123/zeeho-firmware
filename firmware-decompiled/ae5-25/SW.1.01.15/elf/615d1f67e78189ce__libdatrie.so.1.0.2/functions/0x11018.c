// 功能：功能未能确认；可见返回表达式 uVar1 >> 0x1f。
// 名称：FUN_00011018
// 地址：0x11018
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

uint FUN_00011018(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if ((param_2 - 1U < 0x7ffffffe) && ((param_2 < *param_1 || (iVar2 = FUN_00010fa0(), iVar2 != 0))))
  {
    uVar1 = FUN_00010e18(param_1,param_2);
    return uVar1 >> 0x1f;
  }
  return 0;
}

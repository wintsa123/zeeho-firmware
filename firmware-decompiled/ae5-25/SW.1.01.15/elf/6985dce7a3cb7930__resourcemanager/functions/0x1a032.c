// 功能：功能未能确认；可见返回表达式 uVar1 < 5。
// 名称：FUN_0001a032
// 地址：0x1a032
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_0001a032(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = *param_2 - 6;
  if (uVar1 < 5) {
    FUN_00022d94(*(undefined4 *)(param_1 + 4),0xb,param_3,uVar1,param_4);
  }
  return uVar1 < 5;
}

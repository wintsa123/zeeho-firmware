// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0007c740
// 地址：0x7c740
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007c740(undefined4 param_1,int param_2)

{
  short sVar1;

  if (param_2 == 0) {
    return 0x7fff;
  }
  sVar1 = FUN_00087e38();
  return (int)sVar1;
}

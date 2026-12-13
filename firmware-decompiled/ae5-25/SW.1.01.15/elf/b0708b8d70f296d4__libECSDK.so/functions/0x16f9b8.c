// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：ecMap_isKey
// 地址：0x16f9b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ecMap_isKey(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0016f8f4(param_1,param_1 + 4,param_2,param_4,param_4);
  return iVar1 != 0;
}

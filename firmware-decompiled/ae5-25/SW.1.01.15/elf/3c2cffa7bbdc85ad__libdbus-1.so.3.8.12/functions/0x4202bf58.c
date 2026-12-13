// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_4202bf58
// 地址：0x4202bf58
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202bf58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_4202bcb8();
  if (iVar1 != 0) {
    FUN_4202bf20(param_1,iVar1,param_2,param_3);
  }
  return iVar1 != 0;
}

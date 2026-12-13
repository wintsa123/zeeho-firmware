// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_42021888
// 地址：0x42021888
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42021888(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = thunk_FUN_4202c4c8(param_2);
  if (iVar1 != 0) {
    FUN_420266fc(param_2);
    FUN_42021850(param_1,iVar1);
  }
  return iVar1 != 0;
}

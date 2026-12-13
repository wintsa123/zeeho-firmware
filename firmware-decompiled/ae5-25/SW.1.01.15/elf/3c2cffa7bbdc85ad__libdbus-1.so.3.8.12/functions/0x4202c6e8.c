// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_4202c6e8
// 地址：0x4202c6e8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202c6e8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_4202c6c4();
  if (iVar1 != 0) {
    FUN_4202c658(param_1,iVar1);
  }
  return iVar1 != 0;
}

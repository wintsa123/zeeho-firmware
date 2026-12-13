// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_4202d824
// 地址：0x4202d824
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d824(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_4202d33c(param_1,param_1[1] + 1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *(undefined1 *)(*param_1 + param_1[1] + -1) = param_2;
  }
  return iVar1 != 0;
}

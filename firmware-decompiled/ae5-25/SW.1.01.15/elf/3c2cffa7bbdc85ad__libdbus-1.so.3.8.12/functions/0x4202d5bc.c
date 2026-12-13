// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_4202d5bc
// 地址：0x4202d5bc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d5bc(int *param_1,int param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = FUN_4202d3d4(1,param_1,param_2);
  if (iVar1 != 0) {
    *(undefined1 *)(*param_1 + param_2) = param_3;
  }
  return iVar1 != 0;
}

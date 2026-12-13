// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_4202c560
// 地址：0x4202c560
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202c560(int *param_1)

{
  int iVar1;

  iVar1 = FUN_4202c528();
  if (iVar1 != 0) {
    *param_1 = *(int *)(*param_1 + 4);
  }
  return iVar1 != 0;
}

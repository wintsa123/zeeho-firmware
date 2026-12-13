// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_4202d714
// 地址：0x4202d714
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d714(int *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  int local_14 [2];

  local_14[0] = param_2;
  iVar1 = FUN_4202d418(param_1,local_14,2);
  if (iVar1 != 0) {
    *(undefined2 *)(*param_1 + local_14[0]) = *param_3;
  }
  return iVar1 != 0;
}

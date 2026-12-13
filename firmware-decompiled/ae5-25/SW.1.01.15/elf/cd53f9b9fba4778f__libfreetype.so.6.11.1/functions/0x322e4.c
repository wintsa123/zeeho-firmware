// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// 名称：FUN_000322e4
// 地址：0x322e4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000322e4(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0x25;
  }
  if (param_2 == (int *)0x0) {
    uVar1 = FUN_00031b9c();
    return uVar1;
  }
  if ((param_4 & 1) != 0) {
    uVar1 = FUN_00031b9c(param_1,0);
    return uVar1;
  }
  if (*param_2 == *(int *)(param_1 + 4)) {
    uVar1 = FUN_00031b9c();
    return uVar1;
  }
  return 0x23;
}

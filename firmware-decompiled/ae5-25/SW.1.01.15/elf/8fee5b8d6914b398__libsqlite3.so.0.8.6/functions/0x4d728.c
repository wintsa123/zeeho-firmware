// 功能：功能未能确认；函数体调用了 FUN_00020150、FUN_0004d6e0。
// 名称：FUN_0004d728
// 地址：0x4d728
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004d728(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if ((*(char *)(param_1 + 0x17) == '\0') || (iVar1 = FUN_00020150(param_2,1,0), iVar1 == 0)) {
    FUN_0004d6e0(param_1,param_2,param_3);
    return;
  }
  FUN_0002e528(param_1,param_2,param_3,0);
  return;
}

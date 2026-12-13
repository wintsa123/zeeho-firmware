// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00026110
// 地址：0x26110
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026110(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_2 + 0x1c);
    if (*(int *)(param_2 + 0x10) != 0) {
      FUN_00025c58(param_1);
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      FUN_00025ccc(param_1);
    }
    if (*(int *)(param_2 + 8) != 0) {
      FUN_00025be8(param_1,*(int *)(param_2 + 8),1);
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      FUN_000208a8(param_1);
    }
    FUN_0001cfe0(param_1,param_2);
    param_2 = iVar1;
  } while (iVar1 != 0);
  return;
}

// 功能：功能未能确认；可见调用方 sqlite3_blob_open。
// 名称：FUN_000355e4
// 地址：0x355e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000355e4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = FUN_00034e24(iVar2,param_2);
  if (*(char *)(iVar2 + 0x49) == '\0') {
    param_1[9] = param_1[9] + 1;
    FUN_0001cfe0(iVar2,param_1[1]);
    param_1[1] = iVar1;
    param_1[3] = 1;
    return;
  }
  FUN_0001cfe0(iVar2,iVar1);
  return;
}

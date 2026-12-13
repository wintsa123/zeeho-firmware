// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_42026a80
// 地址：0x42026a80
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42026a80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  thunk_FUN_4202e95c();
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
  FUN_42029b4c(*(undefined4 *)(param_1 + 8));
  FUN_4202b690(iVar1,param_2);
  FUN_42029b3c(*(undefined4 *)(param_1 + 8));
  *(int *)(param_1 + 0x2c) = iVar1;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
  FUN_42026960(param_1,extraout_r1,extraout_r2,param_4);
  return;
}

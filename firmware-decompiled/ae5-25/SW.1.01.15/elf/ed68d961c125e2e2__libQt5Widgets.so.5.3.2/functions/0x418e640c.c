// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c8 处的操作。
// 名称：FUN_418e640c
// 地址：0x418e640c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418e640c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *local_14;

  local_14 = param_2;
  FUN_418d9748(&local_14,param_1 + 0xbc,param_2,param_4,param_1);
  puVar4 = *(undefined4 **)(param_1 + 0x3c8);
  *(undefined4 **)(param_1 + 0x3c8) = local_14;
  local_14 = puVar4;
  FUN_4189290c(&local_14);
  iVar1 = FUN_418dc2e8(param_1 + 0x3c8);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x1c8) = 0;
    FUN_418e75c4(param_1 + 0x1d0,param_1 + 0x10);
    uVar2 = *param_2;
    uVar3 = param_2[1];
    *(undefined4 *)(param_1 + 0x3cc) = uVar2;
    *(undefined4 *)(param_1 + 0x3d0) = uVar3;
    *(undefined4 *)(param_1 + 0x3d4) = uVar2;
    *(undefined4 *)(param_1 + 0x3d8) = uVar3;
  }
  return iVar1 == 0;
}

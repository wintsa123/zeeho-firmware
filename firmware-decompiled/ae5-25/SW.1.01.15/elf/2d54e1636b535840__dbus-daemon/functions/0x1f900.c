// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfdc、FUN_0002fba4、FUN_00026440、FUN_0002f9b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f900
// 地址：0x1f900
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001f900(int param_1)

{
  int iVar1;
  undefined4 local_14 [2];

  local_14[0] = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xdf;
  FUN_0002cfdc(*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_0002fba4(local_14);
  if (iVar1 != 0) {
    do {
      FUN_00026440(*(undefined4 *)(iVar1 + 8));
      FUN_0002f9b4(iVar1);
      iVar1 = FUN_0002fba4(local_14);
    } while (iVar1 != 0);
  }
  return;
}

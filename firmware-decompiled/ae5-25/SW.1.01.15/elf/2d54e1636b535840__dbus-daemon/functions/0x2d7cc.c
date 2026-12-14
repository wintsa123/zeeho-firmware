// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b32c、FUN_0002b330、FUN_0002d520、FUN_00039874、FUN_00039b40，操作全局量 LAB_0002d862，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d7cc
// 地址：0x2d7cc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002d7cc(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 local_28;
  int local_24;
  int local_20 [4];

  iVar2 = FUN_0002b32c(*(undefined4 *)(param_1 + 0x20));
  if ((*(int *)(param_1 + 0x18) <= iVar2) ||
     (iVar2 = FUN_0002b330(*(undefined4 *)(param_1 + 0x20)), *(int *)(param_1 + 0x1c) <= iVar2)) {
    return true;
  }
  iVar2 = FUN_0002d520(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_00039874(*(undefined4 *)(param_1 + 0x10));
    if (iVar2 == 1) {
      return (bool)2;
    }
    iVar2 = FUN_0002d520(param_1);
    if (iVar2 == 0) {
      return true;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x44);
  if ((bVar1 & 0x20) == 0) {
    iVar2 = FUN_00039b40(*(undefined4 *)(param_1 + 0x10));
    if (iVar2 != 0) {
      iVar2 = FUN_0003096c(local_20);
      if (iVar2 == 0) {
        return (bool)2;
      }
      FUN_00039a94(*(undefined4 *)(param_1 + 0x10),&local_28);
      iVar2 = FUN_00039b74(*(undefined4 *)(param_1 + 0x10),local_28,local_20);
      if (iVar2 != 0) {
        FUN_00029a40(*(undefined4 *)(param_1 + 0xc),&local_24);
        iVar2 = FUN_00030d80(local_20,bVar1 & 0x20,local_24,*(undefined4 *)(local_24 + 4));
        if (iVar2 != 0) {
          FUN_00029a54(*(undefined4 *)(param_1 + 0xc),local_24);
          FUN_00039aa0(*(undefined4 *)(param_1 + 0x10));
          FUN_000309b0(local_20);
          goto LAB_0002d862;
        }
      }
      FUN_000309b0(local_20);
      return (bool)2;
    }
    FUN_00029a40(*(undefined4 *)(param_1 + 0xc),local_20);
    FUN_00039a94(*(undefined4 *)(param_1 + 0x10),&local_24);
    iVar2 = FUN_00030ce8(local_24,0,local_20[0],*(undefined4 *)(local_20[0] + 4));
    if (iVar2 == 0) {
      FUN_00029a54(*(undefined4 *)(param_1 + 0xc),local_20[0]);
      return (bool)2;
    }
    FUN_00029a54(*(undefined4 *)(param_1 + 0xc),local_20[0]);
    FUN_00039aa0(*(undefined4 *)(param_1 + 0x10));
  }
LAB_0002d862:
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) | 0x20;
  iVar2 = FUN_00029acc(*(undefined4 *)(param_1 + 0xc));
  if (iVar2 == 0) {
    return (bool)2;
  }
  iVar2 = FUN_00029cbc(*(undefined4 *)(param_1 + 0xc));
  return iVar2 == 0;
}

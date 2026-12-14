// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、__errno_location、FUN_00032498、FUN_00034e20、FUN_00031f58，使用字符串 "Failed to open socket: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000326c0
// 地址：0x326c0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000326c0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = socket(param_2,0x80001,0);
  *param_1 = iVar1;
  if (-1 < iVar1) {
    return 1;
  }
  piVar2 = __errno_location();
  if (*piVar2 == 0x5b || *piVar2 == 0x16) {
    iVar1 = socket(param_2,1,0);
    *param_1 = iVar1;
    if (-1 < iVar1) {
      FUN_00032498(iVar1);
      return 1;
    }
  }
  uVar3 = FUN_00034e20();
  uVar4 = FUN_00031f58(*piVar2);
  FUN_00024214(param_3,uVar3,"Failed to open socket: %s",uVar4);
  return 0;
}

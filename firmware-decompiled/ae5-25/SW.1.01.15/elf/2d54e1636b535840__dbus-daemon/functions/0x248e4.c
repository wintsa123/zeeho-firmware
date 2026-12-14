// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000246d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000248e4
// 地址：0x248e4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000248e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000246d8();
  uVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x14) + 0x14))(param_1,iVar1);
    iVar1 = FUN_000246d8(param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

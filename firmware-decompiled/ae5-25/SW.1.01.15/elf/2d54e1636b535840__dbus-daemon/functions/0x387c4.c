// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_00031d98、FUN_00031280、FUN_000309b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000387c4
// 地址：0x387c4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000387c4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_20 [20];

  iVar1 = FUN_0003096c(auStack_20);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00031d98(auStack_20);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_00031280(auStack_20,0,param_2,*(undefined4 *)(param_2 + 4)), iVar1 == 0)) {
    FUN_000309b0(auStack_20);
    return 0;
  }
  FUN_000309b0(auStack_20);
  return 1;
}

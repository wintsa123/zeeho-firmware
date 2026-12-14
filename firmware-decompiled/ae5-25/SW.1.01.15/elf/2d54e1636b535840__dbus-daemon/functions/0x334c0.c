// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_00023b3c、FUN_00034344、FUN_00030994、FUN_00031e84，使用字符串 ".dbus-keyrings"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000334c0
// 地址：0x334c0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000334c0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  iVar1 = FUN_0003096c(auStack_30);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00023b3c(param_2);
  iVar1 = FUN_00034344(uVar2,auStack_30);
  if (iVar1 != 0) {
    FUN_00030994(auStack_20,".dbus-keyrings");
    iVar1 = FUN_00031e84(auStack_30,auStack_20);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_00030ce8(auStack_30,0,param_1,*(undefined4 *)(param_1 + 4)), iVar1 != 0)) {
      FUN_000309b0(auStack_30);
      return 1;
    }
  }
  FUN_000309b0(auStack_30);
  return 0;
}

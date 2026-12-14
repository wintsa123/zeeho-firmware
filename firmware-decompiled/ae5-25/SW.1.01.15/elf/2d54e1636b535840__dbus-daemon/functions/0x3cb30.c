// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_0003cb2c、FUN_0003c880、FUN_0003265c、FUN_00031c78，根据条件分支处理，返回处理结果。
// 名称：FUN_0003cb30
// 地址：0x3cb30
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003cb30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  iVar1 = FUN_0003096c(auStack_20);
  if (iVar1 != 0) {
    uVar2 = FUN_0003cb2c(param_2);
    iVar1 = FUN_0003c880(uVar2,auStack_20,0);
    if (iVar1 == 1) {
      uVar2 = FUN_0003265c(param_1);
      iVar1 = FUN_00031c78();
      if (iVar1 != 0) {
        return uVar2;
      }
      iVar1 = FUN_0003c778(uVar2,auStack_20,0);
      if (iVar1 == 1) {
        return uVar2;
      }
      thunk_FUN_00032730(uVar2,0);
    }
  }
  return 0xffffffff;
}

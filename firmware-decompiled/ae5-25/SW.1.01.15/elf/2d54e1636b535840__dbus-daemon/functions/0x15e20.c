// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0002f9f0、FUN_000305a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015e20
// 地址：0x15e20
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015e20(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_0003059c(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0002f9f0(param_1 + 0x14,puVar1);
    if (iVar2 == 0) {
      FUN_000305a8(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = param_2;
    }
  }
  return puVar1;
}

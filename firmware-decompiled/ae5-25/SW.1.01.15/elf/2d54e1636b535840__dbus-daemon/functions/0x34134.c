// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0002ee38、FUN_000340c8，根据条件分支处理，返回处理结果。
// 名称：FUN_00034134
// 地址：0x34134
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_00034134(void)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_0003059c(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = 1;
  iVar2 = FUN_0002ee38(2,0,FUN_00033f34 + 1);
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_0002ee38(2,0,FUN_00033f54 + 1);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0002ee38(0,0);
      puVar1[3] = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0002ee38(0,0);
        puVar1[4] = iVar2;
        if (iVar2 != 0) {
          return puVar1;
        }
      }
    }
  }
  FUN_000340c8(puVar1);
  return (undefined4 *)0x0;
}

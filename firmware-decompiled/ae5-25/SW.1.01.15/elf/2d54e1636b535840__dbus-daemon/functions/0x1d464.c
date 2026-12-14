// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0002ee38、FUN_0003067c、FUN_0001d290，根据条件分支处理，返回处理结果。
// 名称：FUN_0001d464
// 地址：0x1d464
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int * FUN_0001d464(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0003059c(0x18);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_1;
    *piVar1 = 1;
    iVar2 = FUN_0002ee38(0,0);
    piVar1[2] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0003067c(0x10,1);
      piVar1[3] = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0003067c(0x10,1);
        piVar1[4] = iVar2;
        if (iVar2 != 0) {
          piVar1[5] = 0;
          return piVar1;
        }
      }
    }
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      FUN_0001d290(piVar1);
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}

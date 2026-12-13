// 功能：功能未能确认；函数体调用了 FUN_0003bb94、FUN_00030b08。
// 名称：FUN_0003c454
// 地址：0x3c454
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c454(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_48 [28];
  undefined1 auStack_2c [28];

  if (*(int *)(param_1 + (param_2 + 4) * 4) == -2) {
    return 1;
  }
  iVar1 = FUN_0003bb94(param_1,param_2,auStack_48,auStack_2c);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_00030b08(param_1,7 - (*(byte *)(param_1 + 0x38) & 7));
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 7;
    iVar1 = FUN_000253e8(auStack_48,auStack_2c);
    if (iVar1 != 0) {
      FUN_0003bac0(param_1);
      puVar2 = (undefined4 *)(param_1 + 0xc);
      do {
        puVar2 = puVar2 + 1;
        *puVar2 = 0xffffffff;
      } while (puVar2 != (undefined4 *)(param_1 + 0x34));
      return 1;
    }
  }
  return 0;
}

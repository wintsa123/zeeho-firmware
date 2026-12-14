// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000265cc、FUN_0002f4dc、locked，使用字符串 "dbus append iterator can\'t be used: message …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002665c
// 地址：0x2665c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002665c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000265cc();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((int)((uint)*(byte *)(*param_1 + 0x50) << 0x1f) < 0) {
      FUN_0002f4dc(
                  "dbus append iterator can\'t be used: message is locked (has already been sent)\n"
                  );
      return 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}

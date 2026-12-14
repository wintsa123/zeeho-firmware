// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f548、FUN_0002f3e8、FUN_000305a8、FUN_0002410c，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014238
// 地址：0x14238
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014238(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_0002f548(param_2);
  if ((iVar1 == 0) || (iVar2 = FUN_0002f548(param_3), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_0002f3e8(*(undefined4 *)(param_1 + 0x1c),iVar1,iVar2);
    if (iVar3 != 0) {
      return 1;
    }
  }
  FUN_000305a8(iVar1);
  FUN_000305a8(iVar2);
  FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return 0;
}

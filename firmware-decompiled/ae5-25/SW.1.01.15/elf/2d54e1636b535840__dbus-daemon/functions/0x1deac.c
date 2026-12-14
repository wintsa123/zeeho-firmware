// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002fb48、FUN_000192a8、FUN_0002f9f0、FUN_0002fb1c、FUN_0002410c，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001deac
// 地址：0x1deac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001deac(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_0002fb48(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = FUN_000192a8(*(undefined4 *)(*(int *)(iVar1 + 8) + 8));
    iVar3 = FUN_0002f9f0(param_2,uVar2);
    if (iVar3 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == *(int *)(param_1 + 0xc)) {
      return 1;
    }
  }
  FUN_0002fb1c(param_2);
  FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return 0;
}

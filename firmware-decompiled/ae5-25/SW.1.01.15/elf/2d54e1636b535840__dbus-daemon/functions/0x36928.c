// 功能：实现 thunk_FUN_00036cbc：处理相关业务逻辑；调用 FUN_0003406c、FUN_0002410c、FUN_000342b4、FUN_00024214、FUN_0003407c，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_0005935c，根据条件分支处理。
// 名称：thunk_FUN_00036cbc
// 地址：0x36928
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00036cbc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0003406c();
  if (iVar1 == 0) {
    FUN_0002410c(param_2,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    return 0;
  }
  iVar1 = FUN_000342b4();
  if (iVar1 == 0) {
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed","Could not get system database.");
    FUN_0003407c();
    return 0;
  }
  iVar1 = FUN_00033f90(iVar1,param_1,0,param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_000366b4(*(undefined4 *)(iVar1 + 0x10),param_2);
  }
  FUN_0003407c();
  return uVar2;
}

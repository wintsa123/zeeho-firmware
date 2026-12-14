// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_0002410c、FUN_000309b0、FUN_000315c4、FUN_000310b4，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_0005935c，根据条件分支处理。
// 名称：FUN_0002f6fc
// 地址：0x2f6fc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f6fc(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  int local_44;
  undefined1 auStack_38 [4];
  int local_34;

  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  local_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  iVar1 = FUN_0003096c(auStack_48);
  if (iVar1 == 0) {
    FUN_0002410c(&local_58,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
  }
  else {
    iVar1 = FUN_0003096c(auStack_38);
    if (iVar1 == 0) {
      FUN_000309b0(auStack_48);
      FUN_0002410c(&local_58,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    }
    else {
      iVar1 = FUN_000315c4(auStack_48,param_1,&local_58);
      if (iVar1 != 0) {
        FUN_000310b4(auStack_48);
        if (local_44 != 0x20) {
          FUN_00024214(&local_58,"org.freedesktop.DBus.Error.InvalidFileContent",
                       "UUID file \'%s\' should contain a hex string of length %d, not length %d, with no other text"
                       ,*param_1,0x20,local_44);
          FUN_000309b0(auStack_48);
          FUN_000309b0(auStack_38);
          goto joined_r0x0002f7da;
        }
        iVar1 = FUN_000312dc(auStack_48,0,&local_5c,auStack_38,0);
        if (iVar1 == 0) {
          FUN_0002410c(&local_58,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
        }
        else if (local_5c == 0) {
          FUN_00024214(&local_58,"org.freedesktop.DBus.Error.InvalidFileContent",
                       "UUID file \'%s\' contains invalid hex data",*param_1);
        }
        else {
          if (local_34 == 0x10) {
            FUN_00030aec(auStack_38,param_2);
            FUN_000309b0(auStack_38);
            FUN_000309b0(auStack_48);
            return 1;
          }
          FUN_00024214(&local_58,"org.freedesktop.DBus.Error.InvalidFileContent",
                       "UUID file \'%s\' contains %d bytes of hex-encoded data instead of %d",
                       *param_1,local_34,0x10);
        }
      }
      FUN_000309b0(auStack_48);
      FUN_000309b0(auStack_38);
    }
  }
joined_r0x0002f7da:
  if ((param_3 == 0) ||
     (iVar1 = FUN_00024020(&local_58,"org.freedesktop.DBus.Error.InvalidFileContent"), iVar1 != 0))
  {
    FUN_000241a4(&local_58,param_4);
    return 0;
  }
  FUN_00023fb4(&local_58);
  FUN_0002f60c(param_2);
  uVar2 = FUN_0002f650(param_1,param_2,param_4);
  return uVar2;
}

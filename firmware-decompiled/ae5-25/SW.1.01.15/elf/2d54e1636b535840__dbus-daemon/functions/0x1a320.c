// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001a2b4、FUN_00024214、FUN_0002f548、FUN_0002410c，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a320
// 地址：0x1a320
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001a320(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 local_14;

  *param_4 = 0;
  iVar1 = FUN_0001a2b4();
  if (iVar1 == 0) {
    FUN_00024214(param_5,"org.freedesktop.DBus.Error.Failed","No \"%s\" key in .service file\n",
                 param_3);
    return false;
  }
  iVar1 = FUN_0002f548(local_14);
  *param_4 = iVar1;
  if (iVar1 == 0) {
    FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
  }
  return iVar1 != 0;
}

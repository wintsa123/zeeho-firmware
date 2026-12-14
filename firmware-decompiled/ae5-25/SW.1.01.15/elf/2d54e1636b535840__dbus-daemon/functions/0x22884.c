// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0002f4dc、FUN_0001ff4c、FUN_000203b8、FUN_000223bc，使用字符串 "dbus_connection_read_write_dispatch"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00022884
// 地址：0x22884
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022806) */

bool FUN_00022884(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_read_write_dispatch","connection != NULL",
                 "dbus-connection.c",0xebc);
  }
  else {
    iVar2 = param_2 + 1;
    if (-2 < param_2) {
      FUN_0001ff4c();
      iVar1 = FUN_000203b8(param_1);
      if (iVar1 == 0) {
        FUN_000223bc(param_1);
        FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      }
      else if (iVar1 == 2) {
        FUN_0001f878(param_2);
        FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      }
      else {
        FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        iVar1 = FUN_0002d508(*(undefined4 *)(param_1 + 0x34));
        if (iVar1 != 0) {
          FUN_00020d34(param_1,0,7,param_2,iVar2);
        }
      }
      if (*(int *)(param_1 + 0x2c) == 0) {
        iVar2 = *(int *)(param_1 + 0x58);
        FUN_0001f900(param_1);
        FUN_00020ff0(param_1);
        return iVar2 != 0;
      }
      FUN_0001f900(param_1);
      FUN_00020ff0(param_1);
      return true;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_connection_read_write_dispatch",
                 "timeout_milliseconds >= 0 || timeout_milliseconds == -1","dbus-connection.c",0xebd
                );
  }
  return false;
}

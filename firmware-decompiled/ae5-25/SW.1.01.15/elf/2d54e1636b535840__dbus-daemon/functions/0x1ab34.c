// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0001c374、FUN_0002f4dc、FUN_0002cfcc、FUN_0002fb4c，使用字符串 "dbus_connection_remove_filter"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0001ab34
// 地址：0x1ab34
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022bd8) */

void FUN_0001ab34(int param_1)

{
  int *piVar1;
  int iVar2;

  FUN_0001c374();
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_remove_filter","connection != NULL",
                 "dbus-connection.c",0x15c2);
    return;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  for (piVar1 = (int *)FUN_0002fb4c(param_1 + 0x40); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1)
  {
    iVar2 = piVar1[2];
    if ((*(int *)(iVar2 + 4) == 0x1a861) && (*(int *)(iVar2 + 8) == 0)) {
      FUN_0002fae8(param_1 + 0x40);
      *(undefined4 *)(iVar2 + 4) = 0;
      FUN_0001f900(param_1);
      if (*(code **)(iVar2 + 0xc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xc))(*(undefined4 *)(iVar2 + 8));
      }
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      FUN_0001f858(iVar2);
      return;
    }
    if ((int *)*(int *)(param_1 + 0x40) == piVar1) break;
  }
  FUN_0001f900(param_1);
  FUN_0002f4dc("Attempt to remove filter function %p user data %p, but no such filter has been added\n"
               ,0x1a861,0);
  return;
}

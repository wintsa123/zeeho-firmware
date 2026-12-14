// 功能：实现 dbus_connection_remove_filter：清理、释放相关资源或注销对象；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202c6bc、FUN_4202c658、FUN_42019184，使用字符串 "dbus_connection_remove_filter"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_remove_filter
// 地址：0x4201c3d8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_remove_filter(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_remove_filter","connection != NULL",
                 "dbus-connection.c",0x15c2);
  }
  else {
    if (param_2 != 0) {
      FUN_42029b3c(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      for (piVar1 = (int *)FUN_4202c6bc(param_1 + 0x40); piVar1 != (int *)0x0;
          piVar1 = (int *)*piVar1) {
        iVar2 = piVar1[2];
        if ((*(int *)(iVar2 + 4) == param_2) && (*(int *)(iVar2 + 8) == param_3)) {
          FUN_4202c658(param_1 + 0x40);
          *(undefined4 *)(iVar2 + 4) = 0;
          FUN_42019184(param_1);
          if (*(code **)(iVar2 + 0xc) != (code *)0x0) {
            (**(code **)(iVar2 + 0xc))(*(undefined4 *)(iVar2 + 8));
          }
          *(undefined4 *)(iVar2 + 8) = 0;
          *(undefined4 *)(iVar2 + 0xc) = 0;
          FUN_420190dc(iVar2);
          return;
        }
        if ((int *)*(int *)(param_1 + 0x40) == piVar1) break;
      }
      FUN_42019184(param_1);
      FUN_4202c04c("Attempt to remove filter function %p user data %p, but no such filter has been added\n"
                   ,param_2,param_3);
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_connection_remove_filter","function != NULL","dbus-connection.c"
                 ,0x15c3);
  }
  return;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_watch_get_unix_fd、QMutex::lock、FUN_0002b648、FUN_0002b738、QObject::deleteLater，操作全局量 LAB_00025b30，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025ac8
// 地址：0x25ac8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00025ac8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  undefined4 local_24;

  local_34 = dbus_watch_get_unix_fd();
  iVar4 = param_2 + 0x30;
  local_24 = 0x3d;
  iStack_28 = param_2 + 0x2c;
  local_2c = param_2;
  QMutex::lock();
  FUN_0002b648(iVar4);
  piVar1 = (int *)FUN_0002b738(iVar4,&local_34,0);
  local_30 = *piVar1;
  while( true ) {
    FUN_0002b648(iVar4);
    if (local_30 == *(int *)(param_2 + 0x30)) break;
    if (*(int *)(local_30 + 8) != local_34) break;
    if (*(int *)(local_30 + 0xc) == param_1) {
      if (QCoreApplication::self == 0) {
LAB_00025b30:
        if (*(int *)(local_30 + 0x10) != 0) {
          QObject::deleteLater();
        }
        if (*(int *)(local_30 + 0x14) != 0) {
          QObject::deleteLater();
        }
      }
      else {
        iVar2 = QThread::currentThread();
        iVar3 = QObject::thread();
        if (iVar2 != iVar3) goto LAB_00025b30;
        if (*(int **)(local_30 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(local_30 + 0x10) + 0x10))();
        }
        if (*(int **)(local_30 + 0x14) != (int *)0x0) {
          (**(code **)(**(int **)(local_30 + 0x14) + 0x10))();
        }
      }
      local_30 = FUN_0002b698(iVar4,local_30);
    }
    else {
      FUN_0002ab6a(&local_30);
    }
  }
  FUN_0002ab4c(&local_2c);
  return;
}

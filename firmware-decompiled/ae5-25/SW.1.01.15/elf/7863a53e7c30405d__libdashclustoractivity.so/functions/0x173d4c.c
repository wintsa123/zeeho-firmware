// 功能：TC(定速巡航) 打开 ACC 模式槽：取 setItem2/setItem3 原值并 saveBefore 备份，置位相关字节后 saveSetting 并写回两个 IPC 配置项，最后启动 this+0x14 的定时器。
// 名称：TC_OpenACCmode
// 地址：0x173d4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::TC_OpenACCmode() */

void __thiscall SetMessageBox::TC_OpenACCmode(SetMessageBox *this)

{
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  IpcModule::get_ipc_setItem2();
  IpcModule::get_ipc_setItem3();
  saveBefore(this,local_3c,uStack_38,uStack_34,local_30,local_2c,uStack_28,uStack_24,uStack_20,
             local_1c);
  local_3c._0_2_ = CONCAT11(1,(undefined1)local_3c);
  uStack_24._0_2_ = CONCAT11(1,(undefined1)uStack_24);
  saveSetting(this,(undefined2)local_3c,uStack_38,uStack_34,local_30,local_2c,uStack_28,
              (undefined2)uStack_24,uStack_20,local_1c);
  IpcModule::ipc_set_setItem3
            (*(undefined4 *)(this + 8),local_2c,uStack_28,(undefined2)uStack_24,uStack_20,local_1c);
  IpcModule::ipc_set_setItem2
            (*(undefined4 *)(this + 8),(undefined2)local_3c,uStack_38,uStack_34,local_30);
  QTimer::start(*(int *)(this + 0x14));
  return;
}

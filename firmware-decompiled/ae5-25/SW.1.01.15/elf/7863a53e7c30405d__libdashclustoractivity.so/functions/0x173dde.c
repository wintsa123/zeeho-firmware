// 功能：TC 关闭 ACC 模式槽：读取并备份 setItem2/setItem3，将 local_3c 与 uStack_24 的高位字节清零后保存、写回 IPC 配置项，并启动 this+0x14 定时器。
// 名称：TC_CloseACCmode
// 地址：0x173dde
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::TC_CloseACCmode() */

void __thiscall SetMessageBox::TC_CloseACCmode(SetMessageBox *this)

{
  uint local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  IpcModule::get_ipc_setItem2();
  IpcModule::get_ipc_setItem3();
  saveBefore(this,local_3c,uStack_38,uStack_34,local_30,local_2c,uStack_28,uStack_24,uStack_20,
             local_1c);
  local_3c = local_3c & 0xff;
  uStack_24 = uStack_24 & 0xff;
  saveSetting(this,local_3c,uStack_38,uStack_34,local_30,local_2c,uStack_28,uStack_24,uStack_20,
              local_1c);
  IpcModule::ipc_set_setItem3
            (*(undefined4 *)(this + 8),local_2c,uStack_28,uStack_24,uStack_20,local_1c);
  IpcModule::ipc_set_setItem2(*(undefined4 *)(this + 8),local_3c,uStack_38,uStack_34,local_30);
  QTimer::start(*(int *)(this + 0x14));
  return;
}

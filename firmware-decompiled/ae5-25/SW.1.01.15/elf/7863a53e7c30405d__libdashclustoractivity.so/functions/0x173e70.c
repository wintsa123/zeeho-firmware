// 功能：FCW 相关关闭 ACC 模式槽：读取并备份配置，将 uStack_24/local_24 低 16 位清零后 saveSetting 写回 setItem3（保持高半字），并启动 this+0x14 定时器。
// 名称：FCW_CloseACCmode
// 地址：0x173e70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::FCW_CloseACCmode() */

void __thiscall SetMessageBox::FCW_CloseACCmode(SetMessageBox *this)

{
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  uint local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  IpcModule::get_ipc_setItem2();
  IpcModule::get_ipc_setItem3();
  saveBefore(this,local_3c,uStack_38,uStack_34,local_30,local_2c,uStack_28,local_24,uStack_20,
             local_1c);
  local_24 = local_24 & 0xffff0000;
  saveSetting(this,local_3c,uStack_38,uStack_34,local_30,local_2c,uStack_28,local_24,uStack_20,
              local_1c);
  IpcModule::ipc_set_setItem3
            (*(undefined4 *)(this + 8),local_2c,uStack_28,local_24,uStack_20,local_1c);
  QTimer::start(*(int *)(this + 0x14));
  return;
}

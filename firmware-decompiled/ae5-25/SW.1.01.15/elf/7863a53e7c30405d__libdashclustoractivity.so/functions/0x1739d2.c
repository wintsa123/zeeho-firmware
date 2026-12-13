// 功能：功能未能确认；可见对 IpcModule::get_ipc_setItem4、IpcModule::ipc_set_setItem4 的调用。
// 名称：CloseEdgeSEnsingLong
// 地址：0x1739d2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::CloseEdgeSEnsingLong() */

void __thiscall SetMessageBox::CloseEdgeSEnsingLong(SetMessageBox *this)

{
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_14;

  IpcModule::get_ipc_setItem4();
  IpcModule::ipc_set_setItem4
            (*(undefined4 *)(this + 8),local_24,uStack_20,uStack_1c,uStack_18,uStack_14);
  return;
}

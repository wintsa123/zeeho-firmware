// 功能：边缘感应长按关闭槽：读取 IpcModule 的 setItem4 配置项，再用 ipc_set_setItem4 经 this+8 写回关闭值。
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

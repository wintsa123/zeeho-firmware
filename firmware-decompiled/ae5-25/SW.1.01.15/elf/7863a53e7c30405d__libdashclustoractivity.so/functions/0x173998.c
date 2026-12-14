// 功能：座椅坐垫感应长按关闭槽：调用 IpcModule::get_ipc_setItem4 取当前 4 字节配置项，再用 ipc_set_setItem4 经 this+8 的 IPC 对象写回关闭值。
// 名称：CloseSeatCushionSensingLong
// 地址：0x173998
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::CloseSeatCushionSensingLong() */

void __thiscall SetMessageBox::CloseSeatCushionSensingLong(SetMessageBox *this)

{
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_14;

  IpcModule::get_ipc_setItem4();
  IpcModule::ipc_set_setItem4
            (*(undefined4 *)(this + 8),local_24,uStack_20,uStack_1c,uStack_18,uStack_14);
  return;
}

// 功能：长按打开自动断电槽：读取 setItem4 配置项，把其中两处字节置 1（CONCAT11(1,..) 与 auStack_18[2]=1）后经 ipc_set_setItem4 写回。
// 名称：OpenAutoShutDownLong
// 地址：0x173ef0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::OpenAutoShutDownLong() */

void __thiscall SetMessageBox::OpenAutoShutDownLong(SetMessageBox *this)

{
  undefined4 local_24;
  undefined2 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined2 uStack_14;

  IpcModule::get_ipc_setItem4();
  uStack_20 = CONCAT11(1,(undefined1)uStack_20);
  auStack_18[2] = 1;
  IpcModule::ipc_set_setItem4
            (*(undefined4 *)(this + 8),local_24,uStack_20,uStack_1c,auStack_18._0_3_,uStack_14);
  return;
}

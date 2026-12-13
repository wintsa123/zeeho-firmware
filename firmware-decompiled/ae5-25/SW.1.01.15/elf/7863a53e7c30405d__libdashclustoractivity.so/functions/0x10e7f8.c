// 功能：功能未能确认；可见对 IpcModule::get_ipc_setItem2、autoLightOn 的调用。
// 名称：changeAutoLight
// 地址：0x10e7f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::changeAutoLight() */

void __thiscall FnClickDialog::changeAutoLight(FnClickDialog *this)

{
  undefined4 local_20;
  char local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  IpcModule::get_ipc_setItem2();
  if (local_1c != '\0') {
    autoLightOn();
  }
  else {
    autoLightOff();
  }
  IpcModule::ipc_set_setItem2
            (*(undefined4 *)(this + 0x18),local_20,local_1c == '\0',uStack_18,local_14);
  return;
}

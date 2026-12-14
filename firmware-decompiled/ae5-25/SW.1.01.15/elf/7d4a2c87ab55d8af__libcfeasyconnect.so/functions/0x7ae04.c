// 功能：切换自动灯光开关：读取 Ipc 设置项状态，更新按钮样式并把取反后的开关值写回。
// 名称：changeAutoLight
// 地址：0x7ae04
// 组件：libcfeasyconnect.so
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

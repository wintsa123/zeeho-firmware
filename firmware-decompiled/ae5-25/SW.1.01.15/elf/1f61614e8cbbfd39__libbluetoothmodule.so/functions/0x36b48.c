// 功能：BlueToothModuleImpl：重置 Addr。
// 名称：resetAddr
// 地址：0x36b48
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::resetAddr() */

void __thiscall BlueToothModuleImpl::resetAddr(BlueToothModuleImpl *this)

{
  if (*(undefined1 **)(this + 0x58) != (undefined1 *)0x0) {
    **(undefined1 **)(this + 0x58) = 0;
    *(undefined1 *)(*(int *)(this + 0x58) + 1) = 1;
    *(undefined1 *)(*(int *)(this + 0x58) + 2) = 2;
    *(undefined1 *)(*(int *)(this + 0x58) + 3) = 3;
    *(undefined1 *)(*(int *)(this + 0x58) + 4) = 4;
    *(undefined1 *)(*(int *)(this + 0x58) + 5) = 5;
  }
  return;
}

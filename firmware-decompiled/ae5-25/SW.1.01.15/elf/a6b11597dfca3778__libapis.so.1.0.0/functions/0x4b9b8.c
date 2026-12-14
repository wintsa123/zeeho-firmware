// 功能：从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x2dd38 尾跳到 apis::socket_l::CmdSocketClient::wifiDisconnectedHandle()，本件目标 0x4b8f8。伪代码可能省略透传参数。
// 名称：disconectedHandle
// 地址：0x4b9b8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdObserver::disconectedHandle() */

void __thiscall apis::socket_l::CmdObserver::disconectedHandle(CmdObserver *this)

{
  (*(code *)&LAB_0002dd3c)(*(undefined4 *)(this + 4));
  return;
}

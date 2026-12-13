// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：msgName
// 地址：0x150ec
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Listener::msgName(int) */

char * XOSAL::Listener::msgName(int param_1)

{
  switch(param_1) {
  case 0:
    return "connected";
  case 1:
    return "disconnected";
  case 2:
    return "recv";
  case 3:
    return "send";
  default:
    return "unknown";
  }
}

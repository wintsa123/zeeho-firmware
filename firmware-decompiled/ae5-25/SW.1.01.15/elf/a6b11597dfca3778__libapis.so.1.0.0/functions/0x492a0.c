// 功能：功能未能确认；可见对 std::thread::detach、thread 的调用。
// 名称：phoneService
// 地址：0x492a0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::SocketClient::phoneService() */

void apis::socket_l::SocketClient::phoneService(void)

{
  thread atStack_10 [4];
  SocketClient *local_c;

  std::thread::thread<void(&)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*,void>
            (atStack_10,initPhoneService,&local_c);
  std::thread::detach();
  std::thread::~thread(atStack_10);
  return;
}

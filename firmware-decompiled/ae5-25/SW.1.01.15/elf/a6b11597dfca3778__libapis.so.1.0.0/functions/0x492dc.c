// 功能：在分离线程中启动 Socket 客户端连接流程：std::thread 执行 initClient(this) 并 detach。
// 名称：clientConnect
// 地址：0x492dc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::SocketClient::clientConnect() */

void apis::socket_l::SocketClient::clientConnect(void)

{
  thread atStack_10 [4];
  SocketClient *local_c;

  std::thread::thread<void(&)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*,void>
            (atStack_10,initClient,&local_c);
  std::thread::detach();
  std::thread::~thread(atStack_10);
  return;
}

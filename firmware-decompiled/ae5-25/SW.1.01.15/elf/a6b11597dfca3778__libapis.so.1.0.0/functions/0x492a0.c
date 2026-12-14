// 功能：在分离线程中启动电话连接服务：构造 std::thread 执行 initPhoneService(this) 并 detach。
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

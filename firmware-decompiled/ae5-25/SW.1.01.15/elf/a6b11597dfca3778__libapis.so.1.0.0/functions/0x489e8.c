// 功能：构造 SocketManager 对象。
// 名称：SocketManager
// 地址：0x489e8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* SocketManager::SocketManager() */

SocketManager * __thiscall SocketManager::SocketManager(SocketManager *this)

{
  int local_18;
  undefined4 *local_14 [2];

  local_18 = 0;
  local_14[0] = operator_new(8);
  *local_14[0] = &PTR___State_impl_0007d898;
  local_14[0][1] = initConnect;
  std::thread::_M_start_thread(&local_18,local_14,pthread_create);
  if (local_14[0] != (undefined4 *)0x0) {
    FUN_000489da();
  }
  std::thread::join();
  if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return this;
}

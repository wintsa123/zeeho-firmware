// 功能：功能未能确认；可见函数指针操作。
// 名称：HasSendToken
// 地址：0x331e7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryStrategy::HasSendToken() */

undefined4 __thiscall Aws::Client::RetryStrategy::HasSendToken(RetryStrategy *this)

{
  (**(code **)(*(int *)this + 0x14))(this);
  return 1;
}

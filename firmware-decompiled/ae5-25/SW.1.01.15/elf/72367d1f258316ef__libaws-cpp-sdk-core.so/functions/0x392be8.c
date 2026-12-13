// 功能：功能未能确认；可见对 compare_exchange_strong、__assert_fail 的调用。
// 名称：WaitUntilStopped
// 地址：0x392be8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::DefaultExecutor::WaitUntilStopped() */

void __thiscall Aws::Utils::Threading::DefaultExecutor::WaitUntilStopped(DefaultExecutor *this)

{
  char cVar1;
  int local_c;

  do {
    local_c = 0;
    cVar1 = std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::compare_exchange_strong
                      ((atomic<Aws::Utils::Threading::DefaultExecutor::State> *)(this + 4),&local_c,
                       2,5);
    if (cVar1 == '\x01') {
      return;
    }
  } while (local_c == 1);
                    /* WARNING: Subroutine does not return */
  __assert_fail("expected == State::Locked",
                "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/threading/DefaultExecutor.cpp"
                ,0x43,"virtual void Aws::Utils::Threading::DefaultExecutor::WaitUntilStopped()");
}

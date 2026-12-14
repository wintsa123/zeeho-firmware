// 功能：设置输入到达 EOF：加锁置 +0x90 标志并保存上游流，通知条件变量唤醒阻塞的读取方。
// 名称：SetEofInput
// 地址：0x390f6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::SetEofInput(std::iostream*) */

void __thiscall
Aws::Utils::Stream::ConcurrentStreamBuf::SetEofInput(ConcurrentStreamBuf *this,iostream *param_1)

{
  int iVar1;
  unique_lock<std::mutex> auStack_14 [11];
  char local_9;

  local_9 = '\0';
  std::unique_lock<std::mutex>::unique_lock(auStack_14,(mutex *)(this + 0x44));
  this[0x90] = (ConcurrentStreamBuf)0x1;
  std::unique_lock<std::mutex>::~unique_lock(auStack_14);
  FlushPutArea(this);
  if (param_1 != (iostream *)0x0) {
    *(iostream **)(this + 0x94) = param_1;
    iVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38));
    if (iVar1 != 0) {
      local_9 = '\x01';
    }
  }
  if (local_9 != '\0') {
    CloseStream(this);
  }
  std::condition_variable::notify_all();
  return;
}

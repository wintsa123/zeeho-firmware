// 功能：功能未能确认；可见对 std::streambuf::pptr、std::streambuf::pbase 的调用。
// 名称：FlushPutArea
// 地址：0x391404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::FlushPutArea() */

void __thiscall Aws::Utils::Stream::ConcurrentStreamBuf::FlushPutArea(ConcurrentStreamBuf *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  unique_lock<std::mutex> auStack_28 [8];
  ConcurrentStreamBuf *local_20;
  int local_1c;
  char *local_18;
  int local_14;

  iVar1 = std::streambuf::pptr();
  local_14 = std::streambuf::pbase();
  local_14 = iVar1 - local_14;
  if (local_14 != 0) {
    std::unique_lock<std::mutex>::unique_lock(auStack_28,(mutex *)(this + 0x44));
    local_1c = local_14;
    local_20 = this;
    FUN_0039f0c0(this + 0x60,auStack_28,this,local_14);
    uVar2 = std::streambuf::pbase();
    uVar3 = std::streambuf::pptr();
    uVar4 = std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                      ((vector *)(this + 0x38));
    std::
    copy<char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
              (uVar2,uVar3,uVar4);
    std::unique_lock<std::mutex>::~unique_lock(auStack_28);
    std::condition_variable::notify_one();
    local_18 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                  (this + 0x2c),0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::size
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x2c));
    std::streambuf::setp((char *)this,local_18);
  }
  return;
}

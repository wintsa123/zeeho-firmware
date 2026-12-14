// 功能：showmanyc：加锁返回当前可立即读取的字节数（若已 EOF 返回 0，否则报告缓冲量）。
// 名称：showmanyc
// 地址：0x3916b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::showmanyc() */

undefined4 __thiscall Aws::Utils::Stream::ConcurrentStreamBuf::showmanyc(ConcurrentStreamBuf *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *this_00;
  uint uVar4;
  undefined4 uVar5;
  ostringstream aoStack_e4 [200];
  unique_lock<std::mutex> auStack_1c [8];
  int *local_14;

  std::unique_lock<std::mutex>::unique_lock(auStack_1c,(mutex *)(this + 0x44));
  cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38));
  if (cVar2 != '\x01') {
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e4);
      this_00 = std::operator<<((ostream *)aoStack_e4,"Stream characters in buffer: ");
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38));
      std::ostream::operator<<(this_00,uVar4);
      (**(code **)(*local_14 + 0x14))(local_14,6,"ConcurrentStreamBuf",aoStack_e4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
    }
  }
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38));
  std::unique_lock<std::mutex>::~unique_lock(auStack_1c);
  return uVar5;
}

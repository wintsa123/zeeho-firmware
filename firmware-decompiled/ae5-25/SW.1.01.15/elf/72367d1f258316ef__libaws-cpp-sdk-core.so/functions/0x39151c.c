// 功能：underflow：加锁等待缓冲有可读字节或 EOF；设置 get 区指针并返回首字节，无数据时返回 EOF。
// 名称：underflow
// 地址：0x39151c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::underflow() */

undefined4 __thiscall Aws::Utils::Stream::ConcurrentStreamBuf::underflow(ConcurrentStreamBuf *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 unaff_r4;
  unique_lock<std::mutex> auStack_28 [8];
  char *local_20;
  char local_19;

  local_19 = '\0';
  std::unique_lock<std::mutex>::unique_lock(auStack_28,this + 0x44);
  cVar2 = std::unique_lock<std::mutex>::try_lock(auStack_28);
  if (cVar2 == '\x01') {
    if ((this[0x90] == (ConcurrentStreamBuf)0x0) ||
       (iVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38)),
       iVar3 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_19 = '\x01';
    }
    else {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x20));
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38));
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38));
      uVar6 = std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        ((vector *)(this + 0x20));
      std::
      copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                (uVar4,uVar5,uVar6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x38));
    }
    std::condition_variable::notify_one();
    bVar1 = true;
  }
  else {
    unaff_r4 = 0x7a;
    bVar1 = false;
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_28);
  if (bVar1) {
    if (local_19 == '\0') {
      local_20 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                   ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                    (this + 0x20));
      std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x20));
      std::streambuf::setg((char *)this,local_20,local_20);
      cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x20));
      if (cVar2 == '\x01') {
        unaff_r4 = 0x61;
      }
      else {
        pcVar7 = (char *)std::streambuf::gptr();
        unaff_r4 = std::char_traits<char>::to_int_type(pcVar7);
      }
    }
    else {
      CloseStream(this);
      unaff_r4 = std::char_traits<char>::eof();
    }
  }
  return unaff_r4;
}

// 功能：析构 RAIICounter 对象。
// 名称：~RAIICounter
// 地址：0x34bb28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::RAIICounter::~RAIICounter() */

RAIICounter * __thiscall Aws::Utils::RAIICounter::~RAIICounter(RAIICounter *this)

{
  bool bVar1;
  uint uVar2;

  uVar2 = std::__atomic_base::operator_cast_to_unsigned_int(*(__atomic_base **)this);
  if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_count > 0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/RAIICounter.cpp"
                  ,0x19,"Aws::Utils::RAIICounter::~RAIICounter()");
  }
  std::__atomic_base<unsigned_int>::operator--(*(__atomic_base<unsigned_int> **)this,0);
  if ((*(int *)(this + 4) == 0) ||
     (uVar2 = std::__atomic_base::operator_cast_to_unsigned_int(*(__atomic_base **)this), uVar2 != 0
     )) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::condition_variable::notify_all();
  }
  return this;
}

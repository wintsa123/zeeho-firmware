// 功能：减少 RefCounted 引用计数：加锁，断言计数大于 0，交换出自身 shared_ptr 并解锁，返回是否释放最后引用。
// 名称：ReleaseRef
// 地址：0x3ffa04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::ReleaseRef() */

void __thiscall
Aws::Crt::RefCounted<Aws::Crt::Io::InputStream>::ReleaseRef
          (RefCounted<Aws::Crt::Io::InputStream> *this)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  std::mutex::lock((mutex *)(this + 0xc));
  if (*(int *)this == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_count > 0 && \"refcount has gone negative\"",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/RefCounted.h"
                     ,0x33);
  }
  iVar1 = *(int *)this;
  *(int *)this = iVar1 + -1;
  if (iVar1 == 1) {
    std::swap<Aws::Crt::Io::InputStream>((shared_ptr *)(this + 4),(shared_ptr *)&local_10);
  }
  std::mutex::unlock((mutex *)(this + 0xc));
  std::shared_ptr<Aws::Crt::Io::InputStream>::~shared_ptr
            ((shared_ptr<Aws::Crt::Io::InputStream> *)&local_10);
  return;
}

// 功能：实现 lock：执行同步、等待或加解锁操作；调用 std::mutex::lock、FUN_002aeea2、std::__throw_system_error，根据条件分支处理，返回处理结果。
// 名称：lock
// 地址：0x2af3ce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::mutex::lock() */

void __thiscall std::mutex::lock(mutex *this)

{
  int iVar1;

  iVar1 = FUN_002aeea2(this);
  if (iVar1 != 0) {
    std::__throw_system_error(iVar1);
  }
  return;
}

// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：LeaveRoom
// 地址：0x349b34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::GetTheLights::LeaveRoom(std::function<void ()>&&) */

void __thiscall Aws::Utils::GetTheLights::LeaveRoom(GetTheLights *this,function *param_1)

{
  int iVar1;

  iVar1 = std::__atomic_base<int>::operator--((__atomic_base<int> *)this);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cpy >= 0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/GetTheLights.cpp"
                  ,0x1d,"void Aws::Utils::GetTheLights::LeaveRoom(std::function<void()>&&)");
  }
  if (iVar1 == 0) {
    std::function<void()>::operator()((function<void()> *)param_1);
  }
  return;
}

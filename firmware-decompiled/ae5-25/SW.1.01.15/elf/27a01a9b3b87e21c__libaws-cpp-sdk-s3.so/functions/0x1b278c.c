// 功能：通过过程链接表转发对 std::chrono::duration::duration 的调用。
// 名称：duration<int,void>
// 地址：0x1b278c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::duration<long_long,std::ratio<60ll,1ll>>::duration<int,void>
          (duration<long_long,std::ratio<60ll,1ll>> *this,int *param_1)

{
  duration<int,void>(this,param_1);
  return;
}

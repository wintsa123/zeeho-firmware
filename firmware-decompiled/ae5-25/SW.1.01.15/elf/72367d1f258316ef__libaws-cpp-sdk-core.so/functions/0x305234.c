// 功能：通过过程链接表转发对 std::mersenne_twister_engine::_M_gen_rand 的调用。
// 名称：_M_gen_rand
// 地址：0x305234
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
::_M_gen_rand(mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
              *this)

{
  _M_gen_rand(this);
  return;
}

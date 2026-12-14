// 功能：UUID 伪随机源惰性初始化：首次以 random_device 生成全局种子构造 mt19937_64，并在互斥锁下用当前线程 id 的哈希重新播种线程局部引擎。
// 名称：FUN_0034e27c
// 地址：0x34e27c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_0034e27c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  unique_lock<std::mutex> auStack_9e4 [8];
  random_device arStack_9dc [2500];
  hash<std::thread::id> ahStack_18 [4];
  undefined4 local_14 [2];

  DataMemoryBarrier(0x1b);
  if (((DAT_00688438 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00688438), iVar1 != 0)) {
    std::random_device::random_device(arStack_9dc);
    DAT_00688434 = std::random_device::operator()(arStack_9dc);
    __cxa_guard_release(&DAT_00688438);
    std::random_device::~random_device(arStack_9dc);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_00688e08 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00688e08), iVar1 != 0)) {
    std::
    mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
    ::mersenne_twister_engine
              ((mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
                *)&DAT_00688440,(ulonglong)DAT_00688434);
    __cxa_guard_release(&DAT_00688e08);
  }
  std::unique_lock<std::mutex>::unique_lock(auStack_9e4,(mutex *)&DAT_00688e0c);
  local_14[0] = std::this_thread::get_id();
  uVar2 = std::hash<std::thread::id>::operator()(ahStack_18,(id *)local_14);
  uVar3 = std::
          mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
          ::operator()((mersenne_twister_engine<unsigned_long_long,64u,312u,156u,31u,13043109905998158313ull,29u,6148914691236517205ull,17u,8202884508482404352ull,37u,18444473444759240704ull,43u,6364136223846793005ull>
                        *)&DAT_00688440);
  std::unique_lock<std::mutex>::~unique_lock(auStack_9e4);
  return uVar2 ^ uVar3;
}

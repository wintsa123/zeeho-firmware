// 功能：实现 wait<AlibabaCloud::OSS::ResourceManager_<void*>::ShutdownAndWait(unsigned_int)::{lambda()#1}>：清理、释放相关资源或注销对象；调用 ShutdownAndWait、lambda、_lambda、FUN_001d6882、std::condition_variable::wait，包含循环遍历。
// 名称：wait<AlibabaCloud::OSS::ResourceManager_<void*>::ShutdownAndWait(unsigned_int)::{lambda()#1}>
// 地址：0x1d6dd2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::condition_variable::wait<AlibabaCloud::OSS::ResourceManager_<void*>::ShutdownAndWait(unsigned
   int)::{lambda()#1}>(std::unique_lock<std::mutex>&,
   AlibabaCloud::OSS::ResourceManager_<void*>::ShutdownAndWait(unsigned int)::{lambda()#1}) */

void std::condition_variable::
     wait<AlibabaCloud::OSS::ResourceManager_<void*>::ShutdownAndWait(unsigned_int)::_lambda()_1_>
               (unique_lock *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  unique_lock *local_c;

  local_18 = param_3;
  uStack_14 = param_4;
  local_10 = param_2;
  local_c = param_1;
  while (cVar1 = FUN_001d6882(&local_18), cVar1 != '\x01') {
    std::condition_variable::wait(local_c);
  }
  return;
}

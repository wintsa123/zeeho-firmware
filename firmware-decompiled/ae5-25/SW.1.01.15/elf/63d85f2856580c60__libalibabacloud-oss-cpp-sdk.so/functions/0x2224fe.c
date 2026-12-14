// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 std::thread::id::id、FUN_0022258c、FUN_00222636、FUN_0022265a、std::thread::_M_start_thread，返回处理结果。
// 名称：FUN_002224fe
// 地址：0x2224fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

id * FUN_002224fe(id *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> auStack_28 [4];
  undefined1 auStack_24 [16];
  undefined *local_14;

  std::thread::id::id(param_1);
  local_14 = &pthread_create;
  uVar1 = FUN_0022258c(param_2);
  FUN_00222636(auStack_24,uVar1);
  FUN_0022265a(auStack_28,auStack_24);
  std::thread::_M_start_thread(param_1,auStack_28,local_14);
  std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
            (auStack_28);
  return param_1;
}

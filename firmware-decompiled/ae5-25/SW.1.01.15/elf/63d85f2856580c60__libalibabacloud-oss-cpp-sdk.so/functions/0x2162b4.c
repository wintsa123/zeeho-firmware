// 功能：功能未能确认；可见对 std::thread::id::id、std::thread::_M_start_thread 的调用。
// 名称：FUN_002162b4
// 地址：0x2162b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

id * FUN_002162b4(id *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> auStack_28 [4];
  undefined1 auStack_24 [16];
  undefined *local_14;

  std::thread::id::id(param_1);
  local_14 = &pthread_create;
  uVar1 = FUN_00216344(param_2);
  FUN_002163ee(auStack_24,uVar1);
  FUN_00216412(auStack_28,auStack_24);
  std::thread::_M_start_thread(param_1,auStack_28,local_14);
  std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
            (auStack_28);
  return param_1;
}

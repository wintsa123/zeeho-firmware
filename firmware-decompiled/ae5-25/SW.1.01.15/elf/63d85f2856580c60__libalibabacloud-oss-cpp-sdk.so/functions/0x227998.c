// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 std::thread::id::id、FUN_00227a04、FUN_00227aac、FUN_00227ad0、std::thread::_M_start_thread，返回处理结果。
// 名称：FUN_00227998
// 地址：0x227998
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

id * FUN_00227998(id *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> auStack_20 [4];
  undefined1 auStack_1c [8];
  undefined *local_14;

  std::thread::id::id(param_1);
  local_14 = &pthread_create;
  uVar1 = FUN_00227a04(param_2);
  FUN_00227aac(auStack_1c,uVar1);
  FUN_00227ad0(auStack_20,auStack_1c);
  std::thread::_M_start_thread(param_1,auStack_20,local_14);
  std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
            (auStack_20);
  return param_1;
}

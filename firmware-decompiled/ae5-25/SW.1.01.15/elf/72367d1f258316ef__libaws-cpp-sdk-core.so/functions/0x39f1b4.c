// 功能：条件变量等待循环：反复 wait 直到谓词 3933da 返回真（信号量可用条件）。
// 名称：FUN_0039f1b4
// 地址：0x39f1b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0039f1b4(unique_lock *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  unique_lock *local_c;

  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  while (cVar1 = FUN_003933da(&local_14), cVar1 != '\x01') {
    std::condition_variable::wait(local_c);
  }
  return;
}

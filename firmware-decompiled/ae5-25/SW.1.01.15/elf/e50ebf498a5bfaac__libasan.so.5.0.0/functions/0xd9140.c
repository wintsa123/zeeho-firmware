// 功能：实现 __asan_exp_store4：设置、写入或发送数据；调用 FUN_000d7bcc，根据条件分支处理。
// 名称：__asan_exp_store4
// 地址：0xd9140
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_exp_store4(uint param_1)

{
  char cVar1;

  cVar1 = *(char *)((param_1 >> 3) + 0x20000000);
  if (cVar1 == '\0') {
    return;
  }
  if ((int)cVar1 <= (int)((param_1 & 7) + 3)) {
    if (__asan_test_only_reported_buggy_pointer == (uint *)0x0) {
      FUN_000d7bcc();
    }
    else {
      *__asan_test_only_reported_buggy_pointer = param_1;
    }
  }
  return;
}

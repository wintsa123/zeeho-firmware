// 功能：CRT HttpRequest 回调捕获清理：取出指针，非空时 operator delete。
// 名称：FUN_003a14fe
// 地址：0x3a14fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a14fe(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_003a14aa(param_1);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  return;
}

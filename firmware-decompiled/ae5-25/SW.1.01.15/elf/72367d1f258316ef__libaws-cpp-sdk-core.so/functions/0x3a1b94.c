// 功能：销毁 SubmitToThread 捕获对象：先经 392a42 析构 tuple/std::function，再释放内存。
// 名称：FUN_003a1b94
// 地址：0x3a1b94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a1b94(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)FUN_003a1b16(param_1);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != (void *)0x0) {
    FUN_00392a42(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}

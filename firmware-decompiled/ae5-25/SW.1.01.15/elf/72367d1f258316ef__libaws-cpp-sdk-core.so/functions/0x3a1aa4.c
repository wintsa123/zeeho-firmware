// 功能：在 shared 包装对象内构造 tuple<std::function<void()>> 捕获体（调用 39f124 复制）。
// 名称：FUN_003a1aa4
// 地址：0x3a1aa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a1aa4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_003a0052(param_2);
  pvVar2 = operator_new(0x14);
  FUN_0039f124(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_003a1b16(param_1);
  *puVar3 = pvVar2;
  return;
}

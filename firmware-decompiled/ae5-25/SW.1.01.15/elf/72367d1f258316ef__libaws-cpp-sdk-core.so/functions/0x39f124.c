// 功能：功能未能确认；可见对 tuple 的调用。
// 名称：FUN_0039f124
// 地址：0x39f124
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0039f124(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  type *ptVar2;

  puVar1 = (undefined4 *)FUN_003a0026(param_2);
  *param_1 = *puVar1;
  ptVar2 = std::move<std::tuple<std::function<void()>>&>((tuple *)(param_2 + 4));
  std::tuple<std::function<void()>>::tuple
            ((tuple<std::function<void()>> *)(param_1 + 1),(tuple *)ptVar2);
  return param_1;
}

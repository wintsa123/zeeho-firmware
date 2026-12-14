// 功能：构造 tuple<std::function<void()>>：把函数对象 forward 进元组并写入输出对象（tuple 直接构造版本）。
// 名称：FUN_0039ffee
// 地址：0x39ffee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0039ffee(undefined4 *param_1,undefined4 param_2,type *param_3)

{
  undefined4 *puVar1;
  function *pfVar2;

  puVar1 = (undefined4 *)FUN_003a0026(param_2);
  *param_1 = *puVar1;
  pfVar2 = std::forward<std::function<void()>>(param_3);
  std::tuple<std::function<void()>>::tuple<std::function<void()>,true>
            ((tuple<std::function<void()>> *)(param_1 + 1),pfVar2);
  return param_1;
}

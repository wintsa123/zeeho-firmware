// 功能：SubmitToThread 参数组装：取函数对象封装，构造 tuple<std::function<void()>> 并写入输出对象（转调 39ffd8/39ffee）。
// 名称：FUN_0039f0f6
// 地址：0x39f0f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039f0f6(undefined4 param_1,undefined4 param_2,type *param_3)

{
  undefined4 uVar1;
  function *pfVar2;

  uVar1 = FUN_0039ffd8(param_2);
  pfVar2 = std::forward<std::function<void()>>(param_3);
  FUN_0039ffee(param_1,uVar1,pfVar2);
  return param_1;
}

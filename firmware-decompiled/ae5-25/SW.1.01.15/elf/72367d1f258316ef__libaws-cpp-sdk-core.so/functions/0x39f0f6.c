// 功能：功能未能确认；函数体调用了 FUN_0039ffd8、FUN_0039ffee。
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

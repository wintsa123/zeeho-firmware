// 功能：按平台原子支持情况分派到带屏障的原子加法或普通加法，只更新目标整数不返回结果
// 名称：FUN_00312bc4
// 地址：0x312bc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00312bc4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00312990();
  if (iVar1 == 0) {
    FUN_00312b64(param_1,param_2);
  }
  else {
    FUN_00312b0a(param_1,param_2);
  }
  return;
}

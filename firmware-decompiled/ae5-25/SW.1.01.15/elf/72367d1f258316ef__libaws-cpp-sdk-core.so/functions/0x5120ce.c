// 功能：功能未能确认；函数体调用了 FUN_0050e50c。
// 名称：FUN_005120ce
// 地址：0x5120ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005120ce(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &DAT_0065c5b8;
  iVar1 = FUN_0050e50c();
  if (iVar1 != 0) {
    *param_1 = &PTR_FUN_005107be_1_0065c5d8;
  }
  return 0;
}

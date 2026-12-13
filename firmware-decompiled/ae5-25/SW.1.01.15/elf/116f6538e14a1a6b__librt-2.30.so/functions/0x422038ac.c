// 功能：调用 free 释放堆内存。
// 名称：FUN_422038ac
// 地址：0x422038ac
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_422038ac(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  sigset_t sStack_90;

  sigemptyset(&sStack_90);
  FUN_42203790(2,&sStack_90,0,8);
  uVar2 = param_1[1];
  pcVar1 = (code *)*param_1;
  free(param_1);
  (*pcVar1)(uVar2);
  return 0;
}

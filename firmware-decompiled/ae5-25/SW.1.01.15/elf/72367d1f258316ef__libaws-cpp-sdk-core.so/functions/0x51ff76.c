// 功能：功能未能确认；函数体调用了 FUN_004837d6。
// 名称：FUN_0051ff76
// 地址：0x51ff76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051ff76(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_004837d6(param_2,param_1 + 0xba0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

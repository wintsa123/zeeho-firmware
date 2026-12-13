// 功能：功能未能确认；函数体调用了 FUN_0043e1a4。
// 名称：FUN_0043e1be
// 地址：0x43e1be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0043e1be(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if (param_1 < param_2) {
    uVar1 = FUN_0043e1a4(5);
  }
  else {
    *param_3 = param_1 - param_2;
    uVar1 = 0;
  }
  return uVar1;
}

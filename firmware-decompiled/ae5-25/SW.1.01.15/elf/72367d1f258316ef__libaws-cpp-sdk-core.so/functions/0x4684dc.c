// 功能：功能未能确认；函数体调用了 FUN_004683fa。
// 名称：FUN_004684dc
// 地址：0x4684dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004684dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = FUN_004683fa(param_1,param_2);
  if ((iVar1 == 1) || (iVar1 == 4)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// 功能：功能未能确认；函数体调用了 FUN_0040e6f4、FUN_0040e87c。
// 名称：FUN_0040e8ea
// 地址：0x40e8ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040e8ea(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0040e6f4(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0040e87c(param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

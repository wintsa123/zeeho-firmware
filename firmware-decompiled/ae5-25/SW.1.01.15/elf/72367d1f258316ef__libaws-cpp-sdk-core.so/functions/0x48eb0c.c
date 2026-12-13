// 功能：功能未能确认；函数体调用了 FUN_004a4ae4。
// 名称：FUN_0048eb0c
// 地址：0x48eb0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0048eb0c(byte *param_1)

{
  uint uVar1;
  undefined1 uVar2;

  if (((param_1 == (byte *)0x0) || ((*param_1 & 8) == 0)) ||
     (uVar1 = FUN_004a4ae4(param_1), 0x21 < uVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

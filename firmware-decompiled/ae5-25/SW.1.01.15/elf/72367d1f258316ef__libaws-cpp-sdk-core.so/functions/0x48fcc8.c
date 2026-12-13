// 功能：功能未能确认；函数体调用了 FUN_004b1998。
// 名称：FUN_0048fcc8
// 地址：0x48fcc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0048fcc8(byte *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;

  if (((param_1 == (byte *)0x0) || ((*param_1 & 0x40) == 0)) ||
     ((iVar2 = FUN_004b1998(param_1,2), iVar2 == 0 &&
      (cVar1 = FUN_004b1998(param_1,1), cVar1 == '\x01')))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

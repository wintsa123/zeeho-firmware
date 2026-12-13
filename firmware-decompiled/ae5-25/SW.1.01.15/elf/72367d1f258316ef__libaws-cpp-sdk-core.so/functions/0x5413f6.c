// 功能：功能未能确认；函数体调用了 FUN_0050dd28、FUN_0054136a。
// 名称：FUN_005413f6
// 地址：0x5413f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_005413f6(void)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;

  cVar1 = FUN_0050dd28();
  if ((cVar1 == '\x01') || (iVar2 = FUN_0054136a(), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

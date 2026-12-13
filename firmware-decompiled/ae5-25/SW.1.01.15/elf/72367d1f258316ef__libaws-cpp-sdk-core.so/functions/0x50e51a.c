// 功能：功能未能确认；函数体调用了 FUN_0050e50c、FUN_0050e4fc。
// 名称：FUN_0050e51a
// 地址：0x50e51a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0050e51a(void)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;

  iVar2 = FUN_0050e50c();
  if ((iVar2 == 0) || (cVar1 = FUN_0050e4fc(), cVar1 == '\x01')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

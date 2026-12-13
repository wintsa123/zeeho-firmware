// 功能：功能未能确认；函数体调用了 FUN_0051cce0。
// 名称：FUN_0051ff38
// 地址：0x51ff38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0051ff38(int param_1)

{
  char cVar1;
  undefined1 uVar2;

  if (((**(byte **)(param_1 + 4) & 1) == 0) || (cVar1 = FUN_0051cce0(param_1), cVar1 == '\x01')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

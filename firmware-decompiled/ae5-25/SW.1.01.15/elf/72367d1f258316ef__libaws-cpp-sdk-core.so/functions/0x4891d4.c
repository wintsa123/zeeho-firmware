// 功能：检查连接是否使用带扩展的 ClientHello（调用 0x519464 与 0x4ac5b8）
// 名称：FUN_004891d4
// 地址：0x4891d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004891d4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;

  iVar2 = FUN_00519464(param_1);
  if (((iVar2 == 0) || ((*(byte *)(*(int *)(param_1 + 4) + 1) & 0x20) == 0)) ||
     (cVar1 = FUN_004ac5b8(param_1), cVar1 == '\x01')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

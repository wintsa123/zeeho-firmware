// 功能：功能未能确认；函数体调用了 FUN_004b1998。
// 名称：FUN_004cd418
// 地址：0x4cd418
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004cd418(int param_1)

{
  undefined1 uVar1;
  char cVar2;

  cVar2 = FUN_004b1998(param_1,1);
  if ((cVar2 == '\x01') || (*(char *)(param_1 + 0xad) == '\0')) {
    uVar1 = *(undefined1 *)(param_1 + 0xac);
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0xad);
  }
  return uVar1;
}

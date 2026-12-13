// 功能：功能未能确认；函数体调用了 FUN_004fc1fc。
// 名称：FUN_0048a6c8
// 地址：0x48a6c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0048a6c8(int param_1)

{
  int iVar1;
  undefined1 uVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0xc68) == 0)) || (iVar1 = FUN_004fc1fc(), iVar1 == 0))
  {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

// 功能：功能未能确认；可见将 0x405765 写入 param_1 偏移 0xc4 处的操作。
// 名称：FUN_00405608
// 地址：0x405608
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00405608(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = *(int *)(param_1 + 0xbc) + 0xc;
  if (*(uint *)(param_1 + 0x10) < uVar1) {
    *(undefined1 **)(param_1 + 0xc4) = &LAB_004055d4_1;
    uVar2 = 0;
  }
  else if (*(uint *)(param_1 + 0x10) == uVar1) {
    *(undefined4 *)(param_1 + 0xc4) = 0x405765;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00402330(0x1007);
  }
  return uVar2;
}

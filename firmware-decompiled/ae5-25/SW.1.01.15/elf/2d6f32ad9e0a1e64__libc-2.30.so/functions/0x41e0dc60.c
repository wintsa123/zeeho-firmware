// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_41e0dc60
// 地址：0x41e0dc60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e0dc60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x10) < (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18))) {
    FUN_41e0d720();
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = param_2;
    return uVar1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return uVar1;
}

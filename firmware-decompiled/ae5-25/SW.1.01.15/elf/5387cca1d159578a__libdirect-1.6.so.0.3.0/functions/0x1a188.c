// 功能：功能未能确认；函数体调用了 FUN_00019d90。
// 名称：direct_module_ref
// 地址：0x1a188
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_module_ref(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x16) != '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar1 = FUN_00019d90(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    if (*(char *)(param_1 + 0x14) == '\0') {
      return 0;
    }
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return *(undefined4 *)(param_1 + 0x1c);
}

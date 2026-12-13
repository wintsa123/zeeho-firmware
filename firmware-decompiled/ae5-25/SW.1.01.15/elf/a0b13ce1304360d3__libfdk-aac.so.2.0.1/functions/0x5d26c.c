// 功能：功能未能确认；函数体调用了 FUN_0009a48c。
// 名称：FUN_0005d26c
// 地址：0x5d26c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005d26c(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0xb) == '\0') {
    uVar1 = FUN_0009a48c(param_1 + 0x28);
    return uVar1;
  }
  return 0;
}

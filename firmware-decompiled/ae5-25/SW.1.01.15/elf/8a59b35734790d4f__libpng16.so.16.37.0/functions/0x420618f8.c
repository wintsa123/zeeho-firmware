// 功能：功能未能确认；可见对 inflate 的调用。
// 名称：FUN_420618f8
// 地址：0x420618f8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_420618f8(int param_1)

{
  undefined4 uVar1;

  if ((*(char *)(param_1 + 0x2a0) != '\0') && (*(int *)(param_1 + 0x1d0) != 0)) {
    if (0x7f < **(byte **)(param_1 + 0x1cc)) {
      *(char **)(param_1 + 0x1e4) = "invalid window size (libpng)";
      return 0xfffffffd;
    }
    *(undefined1 *)(param_1 + 0x2a0) = 0;
  }
  uVar1 = inflate(param_1 + 0x1cc);
  return uVar1;
}

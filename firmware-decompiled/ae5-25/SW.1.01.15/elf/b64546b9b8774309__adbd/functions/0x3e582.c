// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：FUN_0003e582
// 地址：0x3e582
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e582(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0) {
      if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
        fclose(*(FILE **)(param_1 + 0x20));
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}

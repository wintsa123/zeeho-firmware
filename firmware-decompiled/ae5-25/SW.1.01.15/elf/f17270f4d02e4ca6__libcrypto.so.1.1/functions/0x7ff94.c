// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：FUN_0007ff94
// 地址：0x7ff94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ff94(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 1, *(int *)(param_1 + 0x14) != 0)) {
    if ((*(int *)(param_1 + 0x10) != 0) && (*(FILE **)(param_1 + 0x24) != (FILE *)0x0)) {
      fclose(*(FILE **)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return uVar1;
}

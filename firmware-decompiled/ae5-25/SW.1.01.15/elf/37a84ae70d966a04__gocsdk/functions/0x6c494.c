// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0006c494
// 地址：0x6c494
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c494(int param_1,void *param_2,int param_3)

{
  int iVar1;

  if (param_3 != 0xa0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x3c4);
  if (0x1e0 < iVar1 + 0xa0U) {
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x3c4) = 0;
  }
  memcpy((void *)(param_1 + iVar1 * 2 + 4),param_2,0x140);
  *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + 0xa0;
  return 0;
}

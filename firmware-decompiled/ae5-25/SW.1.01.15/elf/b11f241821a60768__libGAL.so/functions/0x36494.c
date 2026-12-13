// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x20 处的操作。
// 名称：gcoOS_ProfileStart
// 地址：0x36494
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_ProfileStart(void)

{
  int iVar1;

  iVar1 = DAT_00055498;
  *(undefined4 *)(DAT_00055498 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  return;
}

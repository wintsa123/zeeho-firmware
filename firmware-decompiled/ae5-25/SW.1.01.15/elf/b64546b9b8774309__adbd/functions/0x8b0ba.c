// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x30 处的操作。
// 名称：FUN_0008b0ba
// 地址：0x8b0ba
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008b0ba(void)

{
  int iVar1;

  iVar1 = FUN_00029df8(0x34,"bn_recp.c",0x4b);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0008b08c(iVar1);
    *(undefined4 *)(iVar1 + 0x30) = 1;
  }
  return iVar1;
}

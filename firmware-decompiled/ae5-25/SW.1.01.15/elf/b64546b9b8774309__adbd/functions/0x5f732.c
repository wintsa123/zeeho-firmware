// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x20 处的操作。
// 名称：FUN_0005f732
// 地址：0x5f732
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0005f732(void)

{
  int iVar1;

  iVar1 = FUN_00029df8(0x2c,"bn_ctx.c",0xd8);
  if (iVar1 == 0) {
    FUN_00020326(3,0x6a,0x41,"bn_ctx.c",0xdb);
    iVar1 = 0;
  }
  else {
    FUN_0005fa28(iVar1);
    FUN_0005f8ee(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
  }
  return iVar1;
}

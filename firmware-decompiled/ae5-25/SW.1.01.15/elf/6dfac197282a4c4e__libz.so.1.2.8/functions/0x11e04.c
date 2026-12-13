// 功能：功能未能确认；可见调用方 crc32_combine64。
// 名称：FUN_00011e04
// 地址：0x11e04
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_00011e04(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = 0;
  do {
    uVar1 = FUN_00011de8(param_2,*(undefined4 *)(param_2 + iVar2 * 4));
    *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x20);
  return;
}

// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x48 处的操作。
// 名称：FUN_0008b964
// 地址：0x8b964
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008b964(void)

{
  int iVar1;

  iVar1 = FUN_00029df8(0x4c,"bn_mont.c",0x17f);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_0008b99e(iVar1);
    *(undefined4 *)(iVar1 + 0x48) = 1;
  }
  return iVar1;
}

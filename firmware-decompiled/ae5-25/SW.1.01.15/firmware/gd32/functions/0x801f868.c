// 功能：功能未能确认；写入全局状态 0x2000193a；检查 iVar1 != 0。
// 名称：FUN_0801f868
// 地址：0x801f868
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801f868(void)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_0801f800();
  if (iVar1 != 0) {
    return 0xf4;
  }
  if ((DAT_20001938 & 0xc0) == 0) {
    DAT_2000193a = 1;
  }
  else {
    if ((DAT_20001938 & 0xc0) == 0x40) {
      DAT_2000193a = 2;
      goto LAB_0801f892;
    }
    if ((DAT_20001938 & 0xc0) == 0x80) {
      DAT_2000193a = 3;
      goto LAB_0801f892;
    }
  }
  if (DAT_2000193a == 0) {
    return 0;
  }
LAB_0801f892:
  bVar2 = 0;
  while( true ) {
    iVar1 = FUN_0801f4ec(bVar2);
    if (iVar1 != 0) {
      return 0xf4;
    }
    iVar1 = FUN_0801f590(bVar2);
    if (iVar1 != 0) break;
    bVar2 = bVar2 + 1;
    if (DAT_2000193a <= bVar2) {
      return 0;
    }
  }
  return 0xf4;
}

// 功能：功能未能确认；可见对 __gnu_mcount_nc、strcasecmp 的调用。
// 名称：FUN_00011310
// 地址：0x11310
// 组件：dfbfx
// 反编译器：Ghidra 12.2

undefined4 FUN_00011310(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = __gnu_mcount_nc();
  iVar2 = 0;
  do {
    iVar1 = strcasecmp((char *)uVar3,(char *)(&DAT_00011d80)[iVar2 * 2]);
    if (iVar1 == 0) {
      *(undefined4 *)((ulonglong)uVar3 >> 0x20) = (&DAT_00011d7c)[iVar2 * 2];
      return 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xc);
  fprintf(stderr,"Unknown blend function: \'%s\'\n",(char *)uVar3);
  return 0;
}

// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FUN_00010e2c
// 地址：0x10e2c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

short * FUN_00010e2c(undefined4 param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  psVar2 = malloc(0x102);
  if (psVar2 != (short *)0x0) {
    *psVar2 = 0;
  }
  iVar3 = FUN_00010e08(param_1,param_2);
  iVar5 = 0x7fffffff - iVar3;
  iVar6 = iVar5;
  if (0xfe < iVar5) {
    iVar6 = 0xff;
  }
  if (iVar5 != 0) {
    iVar5 = 0;
    do {
      iVar4 = FUN_00010e18(param_1,iVar5 + iVar3);
      if (iVar4 == param_2) {
        sVar1 = *psVar2;
        *psVar2 = sVar1 + 1;
        *(char *)((int)psVar2 + sVar1 + 2) = (char)iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return psVar2;
}

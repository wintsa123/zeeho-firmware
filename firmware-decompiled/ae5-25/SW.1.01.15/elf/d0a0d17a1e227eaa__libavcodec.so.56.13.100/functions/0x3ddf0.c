// 功能：功能未能确认；可见调用方 avcodec_register。
// 名称：FUN_0003ddf0
// 地址：0x3ddf0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003ddf0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = -0x100;
  piVar2 = &DAT_007ab37c;
  do {
    iVar1 = iVar3 * iVar3;
    iVar3 = iVar3 + 1;
    *piVar2 = iVar1;
    piVar2 = piVar2 + 1;
  } while (iVar3 != 0x100);
  return;
}

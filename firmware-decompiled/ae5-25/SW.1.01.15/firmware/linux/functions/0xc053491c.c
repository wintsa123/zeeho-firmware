// 功能：功能未能确认；可见对 put_dec_helper4、put_dec_trunc8 的调用。
// 名称：put_dec.part.0
// 地址：0xc053491c
// 组件：Linux
// 反编译器：Ghidra 12.2

char * put_dec_part_0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;

  uVar4 = param_4 >> 0x10;
  param_4 = param_4 & 0xffff;
  iVar2 = put_dec_helper4(param_1,param_4 * 0x1c80 +
                                  uVar4 * 0x290 + (param_3 >> 0x10) * 0x15a0 + (param_3 & 0xffff));
  iVar2 = put_dec_helper4(param_1 + 4,
                          iVar2 + (param_3 >> 0x10) * 6 + uVar4 * 0x1df7 + param_4 * 0x2518);
  pcVar3 = (char *)(param_1 + 0xc);
  iVar2 = put_dec_helper4(param_1 + 8,iVar2 + uVar4 * 0x128d + param_4 * 0x2a);
  if (uVar4 * 0x119 + iVar2 != 0) {
    pcVar3 = (char *)put_dec_trunc8(pcVar3);
    return pcVar3;
  }
  if (*(char *)(param_1 + 0xb) == '0') {
    pcVar1 = (char *)(param_1 + 0xb);
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + -1;
    } while (pcVar3[-1] == '0');
  }
  return pcVar3;
}

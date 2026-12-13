// 功能：功能未能确认；可见循环处理逻辑。
// 名称：scalespeech
// 地址：0x1854c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void scalespeech(int param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  psVar1 = (short *)(param_1 + -2);
  iVar3 = (erasecnt + -1) * -0x333;
  iVar2 = iVar3 + 0x1000;
  do {
    psVar1 = psVar1 + 1;
    iVar4 = iVar2 * *psVar1;
    iVar2 = iVar2 + -0xd;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 0xfff;
    }
    *psVar1 = (short)(iVar4 >> 0xc);
  } while (iVar2 != iVar3 + 0xcf4);
  return;
}

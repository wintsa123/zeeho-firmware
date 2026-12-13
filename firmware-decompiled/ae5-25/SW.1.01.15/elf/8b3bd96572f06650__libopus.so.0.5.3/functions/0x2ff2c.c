// 功能：功能未能确认；检查条件 param_3 < 1。
// 名称：FUN_0002ff2c
// 地址：0x2ff2c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

longlong FUN_0002ff2c(short *param_1,int param_2,int param_3)

{
  longlong lVar1;
  short *psVar2;
  short *psVar4;
  short *psVar3;

  if (param_3 < 1) {
    return 0;
  }
  psVar2 = (short *)(param_2 + -2);
  lVar1 = 0;
  psVar3 = param_1;
  do {
    psVar4 = psVar3 + 1;
    psVar2 = psVar2 + 1;
    lVar1 = (int)*psVar3 * (int)*psVar2 + lVar1;
    psVar3 = psVar4;
  } while (param_1 + param_3 != psVar4);
  return lVar1;
}

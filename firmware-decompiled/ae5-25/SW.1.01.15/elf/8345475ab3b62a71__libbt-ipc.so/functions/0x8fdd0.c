// 功能：计算 32 位整数的定点平方根：按前导零缩放输入，调用局部平方根近似后还原规格。
// 名称：WebRtcSpl_Sqrt
// 地址：0x8fdd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint WebRtcSpl_Sqrt(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  if ((int)param_1 < 0) {
    uVar1 = ~param_1;
  }
  else {
    uVar1 = param_1;
  }
  iVar3 = 8;
  iVar4 = 0;
  uVar2 = uVar1;
  if ((uVar1 & 0xffff8000) == 0) {
    uVar2 = uVar1 << 0x10;
    iVar3 = 0x18;
    iVar4 = 0x10;
  }
  if ((uVar2 & 0xff800000) == 0) {
    uVar2 = uVar1 << iVar3;
    iVar4 = iVar3;
  }
  if ((uVar2 & 0xf8000000) == 0) {
    iVar4 = iVar4 + 4;
    uVar2 = uVar1 << iVar4;
  }
  if ((uVar2 & 0xe0000000) == 0) {
    iVar4 = iVar4 + 2;
    uVar2 = uVar1 << iVar4;
  }
  if ((uVar2 & 0xc0000000) == 0) {
    iVar4 = iVar4 + 1;
  }
  if ((int)(param_1 << iVar4) < 0x7fff8000) {
    uVar1 = (param_1 << iVar4) + 0x8000 & 0xffff0000;
    if ((int)uVar1 < 0) {
      uVar1 = -uVar1;
    }
  }
  else {
    uVar1 = 0x7fff0000;
  }
  uVar1 = WebRtcSpl_SqrtLocal(uVar1);
  iVar3 = (int)(short)-(short)(iVar4 >> 1);
  if (iVar4 + iVar3 * 2 == 0) {
    uVar1 = ((int)uVar1 >> 0x10) * 0xb504 + 0x8000 >> 0xf & 0xfffe;
  }
  else {
    uVar1 = uVar1 >> 0x10;
  }
  if (iVar3 == 0) {
    return uVar1;
  }
  return (int)uVar1 >> (-iVar3 & 0xffU);
}

// 功能：实现 WebRtcSpl_Sqrt：处理相关业务逻辑；调用 WebRtcSpl_SqrtLocal，根据条件分支处理，返回处理结果。
// 名称：WebRtcSpl_Sqrt
// 地址：0x29d3c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

uint WebRtcSpl_Sqrt(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = 0;
  if (param_1 != 0) {
    if ((int)param_1 < 1) {
      uVar1 = ~param_1;
    }
    else {
      uVar1 = param_1;
    }
    if ((uVar1 & 0xffff8000) == 0) {
      iVar3 = 0x10;
    }
    else {
      iVar3 = 0;
    }
    if ((uVar1 << iVar3 & 0xff800000) == 0) {
      iVar3 = iVar3 + 8;
    }
    if ((uVar1 << iVar3 & 0xf8000000) == 0) {
      iVar3 = iVar3 + 4;
    }
    if ((uVar1 << iVar3 & 0xe0000000) == 0) {
      iVar3 = iVar3 + 2;
    }
    if ((uVar1 << iVar3 & 0xc0000000) == 0) {
      iVar3 = iVar3 + 1;
    }
    if ((int)(param_1 << iVar3) < 0x7fff8000) {
      uVar1 = (param_1 << iVar3) + 0x8000;
    }
    else {
      uVar1 = 0x7fffffff;
    }
    iVar4 = (int)(short)iVar3 >> 1;
    uVar1 = uVar1 & 0xffff0000;
    if ((int)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    iVar2 = WebRtcSpl_SqrtLocal(uVar1);
    uVar1 = iVar2 >> 0x10;
    if (iVar3 == iVar4 * 2) {
      uVar1 = (int)(uVar1 * 0xb504 + 0x8000) >> 0xf & 0xfffe;
    }
    uVar1 = uVar1 & 0xffff;
    if (iVar4 != 0) {
      uVar1 = (int)uVar1 >> iVar4;
    }
  }
  return uVar1;
}

// 功能：实现 lroundf：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：lroundf
// 地址：0x41f380d4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

long lroundf(float __x)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = (uint)ABS(__x) >> 0x17;
  uVar4 = uVar2 - 0x7f;
  if ((int)__x < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  if (0x1e < (int)uVar4) {
    return (int)__x;
  }
  if ((int)uVar4 < 0) {
    if (uVar2 != 0x7e) {
      iVar1 = 0;
    }
    return iVar1;
  }
  uVar3 = (uint)__x & 0x7fffff | 0x800000;
  if ((int)uVar4 < 0x17) {
    uVar3 = uVar3 + (0x400000 >> (uVar4 & 0xff)) >> (0x17 - uVar4 & 0xff);
  }
  else {
    uVar3 = uVar3 << (uVar2 - 0x96 & 0xff);
  }
  return uVar3 * iVar1;
}

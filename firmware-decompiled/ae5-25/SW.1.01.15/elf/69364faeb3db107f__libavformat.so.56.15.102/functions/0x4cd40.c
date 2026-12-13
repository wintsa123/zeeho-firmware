// 功能：功能未能确认；可见对 avio_r8 的调用。
// 名称：FUN_0004cd40
// 地址：0x4cd40
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0004cd40(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 4;
  uVar3 = 0;
  do {
    uVar1 = avio_r8(param_1);
    uVar3 = uVar1 & 0x7f | uVar3 << 7;
    if (-1 < (int)(uVar1 << 0x18)) {
      return uVar3;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return uVar3;
}

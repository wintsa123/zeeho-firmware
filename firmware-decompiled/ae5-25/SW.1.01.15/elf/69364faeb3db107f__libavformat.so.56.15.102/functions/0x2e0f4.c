// 功能：功能未能确认；可见对 avio_w8 的调用。
// 名称：FUN_0002e0f4
// 地址：0x2e0f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0002e0f4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0002e0d0(param_3,param_4);
  if (0 < iVar1 + -1) {
    uVar2 = (iVar1 + -1) * 7;
    do {
      avio_w8(param_1,(param_3 >> (uVar2 & 0xff) | param_4 << (0x20 - uVar2 & 0xff) |
                       param_4 >> (uVar2 - 0x20 & 0xff) | 0xffffff80) & 0xff);
      uVar2 = uVar2 - 7;
    } while (uVar2 != 0);
  }
  avio_w8(param_1,param_3 & 0x7f);
  return;
}

// 功能：功能未能确认；可见对 avio_rb32、avio_r8 的调用。
// 名称：FUN_000402c0
// 地址：0x402c0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

bool FUN_000402c0(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = avio_rb32();
  if ((iVar1 == 0) && (iVar1 = avio_r8(param_1), iVar1 == 1)) {
    uVar2 = avio_r8(param_1);
    *param_2 = uVar2;
    uVar3 = avio_rb32(param_1);
    if ((int)uVar3 < 0x10 || uVar3 >> 0x18 != 0) {
      *param_3 = uVar3;
    }
    else {
      *param_3 = uVar3 - 0x10;
      iVar1 = avio_rb32(param_1);
      if ((iVar1 == 0) && (iVar1 = avio_r8(param_1), iVar1 == 0xe1)) {
        iVar1 = avio_r8(param_1);
        return iVar1 == 0xe2;
      }
    }
  }
  return false;
}

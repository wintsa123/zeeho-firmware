// 功能：功能未能确认；可见对 kstrtou16 的调用。
// 名称：gadget_dev_desc_bcdDevice_store
// 地址：0xc05d0e60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d0ea2) */

int gadget_dev_desc_bcdDevice_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ushort auStack_12 [3];

  iVar1 = kstrtou16(param_2,0,auStack_12);
  if (iVar1 == 0) {
    uVar2 = (uint)auStack_12[0];
    if (((((uVar2 & 0xf) < 10) && ((uVar2 & 0xff) >> 4 < 10)) && ((uVar2 & 0xfff) >> 8 < 10)) &&
       (uVar2 < 0xa000)) {
      *(ushort *)(param_1 + 0x285) = auStack_12[0];
      iVar1 = param_3;
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}

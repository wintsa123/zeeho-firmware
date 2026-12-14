// 功能：configfs 写设备描述符 bcdUSB：解析 u16 并按 BCD 规则校验各位十进制半字节及上限 0xa000，合法则写 gadget 描述符偏移 0x27b。
// 名称：gadget_dev_desc_bcdUSB_store
// 地址：0xc05d0e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d0e4e) */

int gadget_dev_desc_bcdUSB_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ushort auStack_12 [3];

  iVar1 = kstrtou16(param_2,0,auStack_12);
  if (iVar1 == 0) {
    uVar2 = (uint)auStack_12[0];
    if (((((uVar2 & 0xf) < 10) && ((uVar2 & 0xff) >> 4 < 10)) && ((uVar2 & 0xfff) >> 8 < 10)) &&
       (uVar2 < 0xa000)) {
      *(ushort *)(param_1 + 0x27b) = auStack_12[0];
      iVar1 = param_3;
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}

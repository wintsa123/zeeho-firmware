// 功能：configfs 写配置描述符 bmAttributes：解析 u8，要求 bit7 置位且低 5 位为 0（仅允许 0x80/0xA0/0xC0 等），合法则写入配置描述符偏移 0xbe。
// 名称：gadget_config_desc_bmAttributes_store
// 地址：0xc05d1414
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d143e) */

int gadget_config_desc_bmAttributes_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte abStack_11 [5];

  iVar1 = kstrtou8(param_2,0,abStack_11);
  if (iVar1 == 0) {
    if (((int)((uint)abStack_11[0] << 0x18) < 0) && ((abStack_11[0] & 0x1f) == 0)) {
      *(byte *)(param_1 + 0xbe) = abStack_11[0];
      iVar1 = param_3;
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}

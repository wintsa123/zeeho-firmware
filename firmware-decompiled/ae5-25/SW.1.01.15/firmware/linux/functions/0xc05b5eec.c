// 功能：功能未能确认；可见对 __memzero、cdrom_mrw_probe_pc 的调用。
// 名称：cdrom_is_mrw
// 地址：0xc05b5eec
// 组件：Linux
// 反编译器：Ghidra 12.2

int cdrom_is_mrw(int *param_1,uint *param_2)

{
  int iVar1;
  undefined1 auStack_54 [8];
  short sStack_4c;
  byte bStack_48;
  undefined1 auStack_44 [3];
  undefined1 uStack_41;
  undefined1 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  *param_2 = 0;
  __memzero(auStack_44,0x2c);
  __memzero(auStack_54,0x10);
  uStack_34 = 0x10;
  uStack_3c = 0x10;
  uStack_24 = 1;
  uStack_20 = 700;
  uStack_28 = 2;
  auStack_44[0] = 0x46;
  uStack_41 = 0x28;
  puStack_38 = auStack_54;
  iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,auStack_44);
  if (iVar1 == 0) {
    if (sStack_4c == 0x2800) {
      *param_2 = bStack_48 & 1;
      iVar1 = cdrom_mrw_probe_pc(param_1);
      if (iVar1 != 0) {
        *param_2 = 0;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}

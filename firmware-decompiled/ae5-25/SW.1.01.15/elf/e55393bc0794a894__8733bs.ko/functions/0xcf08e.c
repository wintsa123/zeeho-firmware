// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// 名称：phydm_reset_phy_info_jgr3
// 地址：0xcf08e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_reset_phy_info_jgr3(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;

  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  *(byte *)(param_2 + 0x30) = *(byte *)(param_2 + 0x30) & 0xe0;
  *(undefined1 *)(param_2 + 0x20) = 0x92;
  *(undefined1 *)(param_2 + 0x21) = 0x92;
  *(undefined1 *)(param_2 + 0x22) = 0;
  *(undefined1 *)(param_2 + 0x23) = 0;
  *(undefined1 *)(param_2 + 0x32) = 0;
  *(byte *)(param_2 + 0x33) = *(byte *)(param_2 + 0x33) & 0xfc;
  *(byte *)(param_2 + 0x31) = *(byte *)(param_2 + 0x31) & 0xf0;
  puVar1 = (undefined2 *)(param_2 + 0x10);
  puVar3 = (undefined1 *)(param_2 + 3);
  do {
    puVar2 = puVar3 + 1;
    *puVar3 = 0;
    puVar3[4] = 0;
    puVar3[8] = 0;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar3[0x21] = 0x92;
    puVar3[0x25] = 0;
    puVar1 = puVar1 + 1;
    puVar3 = puVar2;
  } while (puVar2 != (undefined1 *)(param_2 + 7));
  return;
}

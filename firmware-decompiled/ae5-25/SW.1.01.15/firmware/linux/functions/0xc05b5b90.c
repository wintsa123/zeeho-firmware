// 功能：查询可随机写入区域：发送 READ DISC INFO/格式相关命令并解析随机可写地址信息。
// 名称：cdrom_get_random_writable
// 地址：0xc05b5b90
// 组件：Linux
// 反编译器：Ghidra 12.2

int cdrom_get_random_writable(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [3];
  undefined1 uStack_41;
  undefined1 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  __memzero(auStack_44,0x2c);
  __memzero(auStack_5c,0x18);
  uStack_34 = 0x18;
  uStack_3c = 0x18;
  uStack_28 = 2;
  uStack_20 = 700;
  uStack_41 = 0x20;
  auStack_44[0] = 0x46;
  uStack_24 = 1;
  puStack_38 = auStack_5c;
  iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,auStack_44);
  if (iVar1 == 0) {
    *param_2 = uStack_54;
    param_2[1] = uStack_50;
    param_2[2] = uStack_4c;
    param_2[3] = uStack_48;
  }
  return iVar1;
}

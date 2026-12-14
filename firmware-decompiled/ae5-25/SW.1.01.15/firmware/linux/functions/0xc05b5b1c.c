// 功能：查询媒介事件：发送 GET EVENT STATUS 命令，解析事件与媒体状态到输出结构。
// 名称：cdrom_get_media_event
// 地址：0xc05b5b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cdrom_get_media_event(int *param_1,undefined4 *param_2)

{
  int iVar1;
  ushort uStack_4c;
  byte bStack_4a;
  undefined4 uStack_48;
  undefined2 auStack_44 [2];
  undefined1 uStack_40;
  undefined1 uStack_3c;
  ushort *puStack_38;
  undefined4 uStack_34;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  __memzero(auStack_44,0x2c);
  __memzero(&uStack_4c,8);
  uStack_34 = 8;
  uStack_3c = 8;
  uStack_28 = 2;
  uStack_20 = 700;
  auStack_44[0] = 0x14a;
  uStack_40 = 0x10;
  uStack_24 = 1;
  puStack_38 = &uStack_4c;
  iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,auStack_44);
  if (((iVar1 == 0) && (3 < (ushort)(uStack_4c << 8 | uStack_4c >> 8))) && ((bStack_4a & 0x87) == 4)
     ) {
    *param_2 = uStack_48;
    return 0;
  }
  return 1;
}

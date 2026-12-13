// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_set_no_reply
// 地址：0x42023630
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_set_no_reply(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_set_no_reply","message != NULL","dbus-message.c",0xbab);
  }
  else {
    iVar3 = (uint)*(byte *)(param_1 + 0x50) << 0x1f;
    if (-1 < iVar3) {
      pbVar1 = (byte *)FUN_4202d588(param_1 + 4,2,1,iVar3,iVar3);
      bVar2 = *pbVar1 | 1;
      if (param_2 == 0) {
        bVar2 = *pbVar1 & 0xfe;
      }
      *pbVar1 = bVar2;
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_message_set_no_reply","!message->locked","dbus-message.c",0xbac)
    ;
  }
  return;
}

// 功能：实现 dbus_message_set_auto_start：输出日志或调试信息；调用 FUN_4202c04c、FUN_4202d588，使用字符串 "dbus_message_set_auto_start"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_set_auto_start
// 地址：0x420238c4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_set_auto_start(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_set_auto_start","message != NULL","dbus-message.c",0xbd5
                );
  }
  else {
    iVar3 = (uint)*(byte *)(param_1 + 0x50) << 0x1f;
    if (-1 < iVar3) {
      pbVar1 = (byte *)FUN_4202d588(param_1 + 4,2,1,iVar3,iVar3);
      bVar2 = *pbVar1 | 2;
      if (param_2 != 0) {
        bVar2 = *pbVar1 & 0xfd;
      }
      *pbVar1 = bVar2;
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_message_set_auto_start","!message->locked","dbus-message.c",
                 0xbd6);
  }
  return;
}

// 功能：组装并发送消息：按参数构造 10 字节头部（首字节为 param_2，次字节按 param_6 取 0 或 2，随后为两个大端序 32 位字段），拷贝负载后经虚表 +0x34 发送。
// 名称：requestMsg
// 地址：0x49182
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::SocketClient::requestMsg(int, int, char const*, int, int, bool) */

void __thiscall
apis::socket_l::SocketClient::requestMsg
          (SocketClient *this,int param_1,int param_2,char *param_3,int param_4,int param_5,
          bool param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  local_2c = (param_5 & 0xffffU) >> 8;
  local_30 = param_5 & 0xff;
  local_34 = (uint)param_4 >> 0x18;
  local_38 = (param_4 & 0xffffffU) >> 0x10;
  local_3c = (param_4 & 0xffffU) >> 8;
  local_40 = param_4 & 0xff;
  iVar1 = -(param_4 + 0x11U & 0xfffffff8);
  puVar5 = (undefined1 *)((int)&local_40 + iVar1);
  iVar3 = param_4 + 8;
  if (param_6) {
    uVar4 = 0;
    puVar5 = (undefined1 *)((int)&local_40 + iVar1);
  }
  else {
    uVar4 = 2;
  }
  for (; uVar2 = local_2c, -1 < iVar3; iVar3 = iVar3 + -1) {
    puVar5[1] = 0;
    puVar5 = puVar5 + 1;
  }
  *(char *)((int)&local_40 + iVar1) = (char)param_2;
  *(undefined1 *)((int)&local_40 + iVar1 + 1) = uVar4;
  *(char *)((int)&local_3c + iVar1) = (char)uVar2;
  uVar2 = local_30;
  *(char *)((int)&local_40 + iVar1 + 2) = (char)((uint)param_5 >> 0x18);
  *(char *)((int)&local_40 + iVar1 + 3) = (char)((uint)param_5 >> 0x10);
  *(char *)((int)&local_3c + iVar1 + 1) = (char)uVar2;
  *(char *)((int)&local_3c + iVar1 + 2) = (char)local_34;
  *(char *)((int)&local_3c + iVar1 + 3) = (char)local_38;
  *(char *)((int)&local_38 + iVar1) = (char)local_3c;
  *(char *)((int)&local_38 + iVar1 + 1) = (char)local_40;
  if ((0 < param_4) && (param_3 != (char *)0x0)) {
    memcpy((void *)((int)&local_38 + iVar1 + 2),param_3,param_4);
  }
  (**(code **)(*(int *)this + 0x34))(this,param_1,(int)&local_40 + iVar1,param_4 + 10);
  return;
}

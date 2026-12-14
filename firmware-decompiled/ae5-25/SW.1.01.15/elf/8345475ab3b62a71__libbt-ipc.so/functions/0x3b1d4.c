// 功能：解析十六进制媒体项 UID 并调用 btAPI_AVRCP_CT_BROWSING_PlayItem 播放指定项。
// 名称：FUN_0003b1d4
// 地址：0x3b1d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b1d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [8];

  iVar1 = str2hex(auStack_10,param_1,param_2);
  if (iVar1 == 0) {
    return 0x52;
  }
  uVar2 = btAPI_AVRCP_CT_BROWSING_PlayItem(auStack_10);
  return uVar2;
}

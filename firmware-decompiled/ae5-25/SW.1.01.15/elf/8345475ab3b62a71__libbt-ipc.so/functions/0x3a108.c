// 功能：解析两个十进制参数（起始索引与数量/结束索引），范围校验后调用 btAPI_AVRCP_CT_BROWSING_NowPlayingList 请求当前播放列表。
// 名称：FUN_0003a108
// 地址：0x3a108
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a108(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  short local_16;
  undefined4 local_14 [2];

  cmdGetSubParameter(1,param_1,param_2,local_14,&local_16);
  if (local_16 != 0) {
    uVar1 = str2dec(local_14[0]);
    uVar3 = cmdGetParameterLen(param_1,param_2);
    uVar2 = str2dec(param_1,uVar3);
    if (uVar2 != 0 && uVar2 <= uVar1) {
      uVar3 = btAPI_AVRCP_CT_BROWSING_NowPlayingList(uVar2,uVar1);
      return uVar3;
    }
  }
  return 0x52;
}

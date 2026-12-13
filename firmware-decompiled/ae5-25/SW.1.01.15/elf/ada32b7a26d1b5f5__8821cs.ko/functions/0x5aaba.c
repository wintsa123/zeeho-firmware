// 功能：构建 beacon_p2p_ie。
// 名称：build_beacon_p2p_ie
// 地址：0x5aaba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 build_beacon_p2p_ie(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_118;
  undefined2 local_112;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 auStack_10c [252];

  memset(auStack_10c,0,0xfc);
  local_118 = 0;
  local_110 = 0x50;
  local_10f = 0x6f;
  local_10e = 0x9a;
  local_10d = 9;
  local_112 = 0x922;
  if (*(int *)(param_1 + 0x2ec) == 0xd) {
    local_112 = 0x4922;
  }
  iVar1 = rtw_set_p2p_attr_content(auStack_10c,2,2,&local_112);
  iVar2 = rtw_set_p2p_attr_content(auStack_10c + iVar1,3,6,param_1 + 0x2f0);
  rtw_set_ie(param_2,0xdd,iVar1 + 4 + iVar2,&local_110,&local_118);
  return local_118;
}

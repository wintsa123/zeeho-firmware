// 功能：功能未能确认；可见对 rtw_get_p2p_ie、rtw_get_p2p_attr_content 的调用。
// 名称：process_p2p_cross_connect_ie
// 地址：0x5d066
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool process_p2p_cross_connect_ie(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_120;
  uint local_11c;
  undefined1 auStack_118 [252];
  int local_1c;

  local_1c = 0;
  local_11c = 0;
  memset(auStack_118,0,0xfc);
  local_120 = 0;
  if (0xc < param_3) {
    iVar1 = rtw_get_p2p_ie(param_2 + 0xc,param_3 - 0xc,0,&local_1c);
    if (iVar1 != 0) {
      do {
        local_120 = 0x100;
        iVar2 = rtw_get_p2p_attr_content(iVar1,local_1c,10,&local_11c,&local_120);
        if (iVar2 != 0) {
          return (local_11c & 3) != 1;
        }
        iVar1 = rtw_get_p2p_ie(local_1c + iVar1,
                               ((param_3 - 0xc) - local_1c) - (iVar1 - (param_2 + 0xc)),0,&local_1c)
        ;
      } while (iVar1 != 0);
    }
  }
  return true;
}

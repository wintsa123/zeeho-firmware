// 功能：功能未能确认；可见对 _rtw_memset、hal_chk_bw_cap 的调用。
// 名称：rtw_build_vht_operation_ie
// 地址：0x42eb2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_build_vht_operation_ie(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_1e [2];
  undefined4 local_1c [2];

  local_1c[0] = 0;
  _rtw_memset(&local_21,0,5);
  bVar1 = *(byte *)(param_1 + 0x2eb9);
  iVar2 = hal_chk_bw_cap(param_1,0x30);
  if (iVar2 == 0) {
    local_20 = 0;
    local_21 = 0;
  }
  else if (*(byte *)(param_1 + 0x2eb9) < 0x20) {
    local_21 = 0;
    local_20 = local_21;
  }
  else {
    local_20 = rtw_get_center_ch(param_3,bVar1 >> 4,1);
    local_21 = 1;
  }
  local_1f = 0;
  _rtw_memcpy(auStack_1e,param_1 + 0x5cb,2);
  rtw_set_ie(param_2,0xc0,5,&local_21,local_1c);
  return local_1c[0];
}

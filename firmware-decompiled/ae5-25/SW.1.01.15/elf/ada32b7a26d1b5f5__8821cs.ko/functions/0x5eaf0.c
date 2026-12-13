// 功能：初始化 wifidirect_info。
// 名称：init_wifidirect_info
// 地址：0x5eaf0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void init_wifidirect_info(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  *(int *)(param_1 + 0x40f8) = param_1;
  *(undefined1 *)(param_1 + 0x43f4) = 1;
  *(undefined1 *)(param_1 + 0x43f5) = 6;
  *(undefined1 *)(param_1 + 0x43f6) = 0xb;
  *(undefined1 *)(param_1 + 0x43f7) = 0;
  if (param_2 != 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x4508);
    if (uVar2 != 2) {
      uVar2 = param_1 + 0x4080;
      *(undefined1 *)(param_1 + 0x43f8) = 0xb;
    }
    iVar1 = param_1 + 0x40f8;
    if (param_2 == 1) {
      _rtw_p2p_set_role(iVar1,1,1,uVar2,param_4);
      if (*(int *)(param_1 + 0x43e4) != 2) {
        *(undefined4 *)(param_1 + 0x43e4) = 2;
      }
      *(undefined1 *)(param_1 + 0x440a) = 1;
      if (*(int *)(param_1 + 0x43e0) != 2) {
        *(undefined4 *)(param_1 + 0x43e0) = 2;
      }
    }
    else if (param_2 == 2) {
      _rtw_p2p_set_role(iVar1,2,2,uVar2,param_4);
      if (*(int *)(param_1 + 0x43e4) != 10) {
        *(undefined4 *)(param_1 + 0x43e4) = 10;
      }
      *(undefined1 *)(param_1 + 0x440a) = 1;
      if (*(int *)(param_1 + 0x43e0) != 10) {
        *(undefined4 *)(param_1 + 0x43e0) = 10;
      }
    }
    else if (param_2 == 3) {
      _rtw_p2p_set_role(iVar1,3,3,uVar2,param_4);
      if (*(int *)(param_1 + 0x43e4) != 10) {
        *(undefined4 *)(param_1 + 0x43e4) = 10;
      }
      *(undefined1 *)(param_1 + 0x440a) = 0xf;
      if (*(int *)(param_1 + 0x43e0) != 10) {
        *(undefined4 *)(param_1 + 0x43e0) = 10;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x43fb) = 0x8c;
  *(undefined1 *)(param_1 + 0x43fc) = 0x92;
  *(undefined1 *)(param_1 + 0x43fd) = 0x18;
  *(undefined1 *)(param_1 + 0x43fe) = 0x24;
  *(undefined1 *)(param_1 + 0x43ff) = 0x30;
  *(undefined1 *)(param_1 + 0x4400) = 0x48;
  *(undefined1 *)(param_1 + 0x4401) = 0x60;
  *(undefined1 *)(param_1 + 0x4402) = 0x6c;
  _rtw_memcpy(param_1 + 0x4403,"DIRECT-",7);
  _rtw_memset(param_1 + 0x4418,0,0x20);
  *(undefined2 *)(param_1 + 0x4438) = 0;
  _rtw_memset(param_1 + 0x41e2,0,0x31);
  *(undefined1 *)(param_1 + 0x41e2) = 3;
  _rtw_memset(param_1 + 0x4399,0,1);
  *(undefined1 *)(param_1 + 0x4399) = 0;
  *(undefined1 *)(param_1 + 0x443a) = 0;
  _rtw_memset(param_1 + 0x4213,0,0x186);
  *(undefined1 *)(param_1 + 0x443c) = 0;
  uVar2 = _rtw_get_current_time();
  *(byte *)(param_1 + 0x43fa) =
       ((char)uVar2 - (((byte)((ulonglong)uVar2 * 0xaaaaaaab >> 0x20) & 0xfe) + (char)(uVar2 / 3)))
       + '\x01';
  _rtw_memset(param_1 + 0x419c,0,0x3c);
  *(undefined2 *)(param_1 + 0x419c) = 0;
  _rtw_memset(param_1 + 0x439a,0,0xc);
  *(undefined2 *)(param_1 + 0x443e) = 4;
  *(undefined1 *)(param_1 + 0x4440) = 1;
  _rtw_memset(param_1 + 0x4441,0,0x20);
  *(undefined1 *)(param_1 + 0x4461) = 0;
  *(undefined4 *)(param_1 + 0x4488) = 0;
  *(undefined2 *)(param_1 + 0x448c) = 0x88;
  *(int *)(param_1 + 0x43d8) = param_1 + 0x4534;
  *(undefined4 *)(param_1 + 0x44a0) = 0;
  _rtw_memset(param_1 + 0x44a4,0,100);
  _rtw_memset(param_1 + 0x41de,0,4);
  _rtw_memset(param_1 + 0x41de,0x30,3);
  _rtw_memset(param_1 + 0x43a6,0,0x26);
  *(undefined1 *)(param_1 + 0x4508) = 2;
  *(undefined1 *)(param_1 + 0x4485) = 0;
  _rtw_memset(param_1 + 0x440b,0,6);
  _rtw_memset(param_1 + 0x4411,0,6);
  *(undefined1 *)(param_1 + 0x43cd) = 0;
  *(undefined1 *)(param_1 + 0x43ce) = 0;
  *(undefined1 *)(param_1 + 0x43cf) = 0;
  *(undefined1 *)(param_1 + 0x43d0) = 0;
  *(undefined1 *)(param_1 + 0x43d1) = 0;
  *(undefined1 *)(param_1 + 0x43cc) = 0;
  *(undefined1 *)(param_1 + 0x43d3) = 0;
  *(undefined1 *)(param_1 + 0x43d4) = 0;
  *(undefined1 *)(param_1 + 0x43d5) = 0;
  *(undefined1 *)(param_1 + 0x43d6) = 0;
  *(undefined1 *)(param_1 + 0x43d7) = 0;
  *(undefined1 *)(param_1 + 0x43d2) = 0;
  return;
}

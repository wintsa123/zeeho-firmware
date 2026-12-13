// 功能：初始化 wifidirect_info。
// 名称：init_wifidirect_info
// 地址：0x5e488
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void init_wifidirect_info(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  *(int *)(param_1 + 0x4090) = param_1;
  *(undefined1 *)(param_1 + 0x438c) = 1;
  *(undefined1 *)(param_1 + 0x438d) = 6;
  *(undefined1 *)(param_1 + 0x438e) = 0xb;
  *(undefined1 *)(param_1 + 0x438f) = 0;
  if (param_2 != 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x44a0);
    if (uVar2 != 2) {
      uVar2 = param_1 + 0x4080;
      *(undefined1 *)(param_1 + 0x4390) = 0xb;
    }
    iVar1 = param_1 + 0x4090;
    if (param_2 == 1) {
      _rtw_p2p_set_role(iVar1,1,1,uVar2,param_4);
      if (*(int *)(param_1 + 0x437c) != 2) {
        *(undefined4 *)(param_1 + 0x437c) = 2;
      }
      *(undefined1 *)(param_1 + 0x43a2) = 1;
      if (*(int *)(param_1 + 0x4378) != 2) {
        *(undefined4 *)(param_1 + 0x4378) = 2;
      }
    }
    else if (param_2 == 2) {
      _rtw_p2p_set_role(iVar1,2,2,uVar2,param_4);
      if (*(int *)(param_1 + 0x437c) != 10) {
        *(undefined4 *)(param_1 + 0x437c) = 10;
      }
      *(undefined1 *)(param_1 + 0x43a2) = 1;
      if (*(int *)(param_1 + 0x4378) != 10) {
        *(undefined4 *)(param_1 + 0x4378) = 10;
      }
    }
    else if (param_2 == 3) {
      _rtw_p2p_set_role(iVar1,3,3,uVar2,param_4);
      if (*(int *)(param_1 + 0x437c) != 10) {
        *(undefined4 *)(param_1 + 0x437c) = 10;
      }
      *(undefined1 *)(param_1 + 0x43a2) = 0xf;
      if (*(int *)(param_1 + 0x4378) != 10) {
        *(undefined4 *)(param_1 + 0x4378) = 10;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x4393) = 0x8c;
  *(undefined1 *)(param_1 + 0x4394) = 0x92;
  *(undefined1 *)(param_1 + 0x4395) = 0x18;
  *(undefined1 *)(param_1 + 0x4396) = 0x24;
  *(undefined1 *)(param_1 + 0x4397) = 0x30;
  *(undefined1 *)(param_1 + 0x4398) = 0x48;
  *(undefined1 *)(param_1 + 0x4399) = 0x60;
  *(undefined1 *)(param_1 + 0x439a) = 0x6c;
  _rtw_memcpy(param_1 + 0x439b,"DIRECT-",7);
  _rtw_memset(param_1 + 0x43b0,0,0x20);
  *(undefined2 *)(param_1 + 0x43d0) = 0;
  _rtw_memset(param_1 + 0x417a,0,0x31);
  *(undefined1 *)(param_1 + 0x417a) = 3;
  _rtw_memset(param_1 + 0x4331,0,1);
  *(undefined1 *)(param_1 + 0x4331) = 0;
  *(undefined1 *)(param_1 + 0x43d2) = 0;
  _rtw_memset(param_1 + 0x41ab,0,0x186);
  *(undefined1 *)(param_1 + 0x43d4) = 0;
  uVar2 = _rtw_get_current_time();
  *(byte *)(param_1 + 0x4392) =
       ((char)uVar2 - (((byte)((ulonglong)uVar2 * 0xaaaaaaab >> 0x20) & 0xfe) + (char)(uVar2 / 3)))
       + '\x01';
  _rtw_memset(param_1 + 0x4134,0,0x3c);
  *(undefined2 *)(param_1 + 0x4134) = 0;
  _rtw_memset(param_1 + 0x4332,0,0xc);
  *(undefined2 *)(param_1 + 0x43d6) = 4;
  *(undefined1 *)(param_1 + 0x43d8) = 1;
  _rtw_memset(param_1 + 0x43d9,0,0x20);
  *(undefined1 *)(param_1 + 0x43f9) = 0;
  *(undefined4 *)(param_1 + 0x4420) = 0;
  *(undefined2 *)(param_1 + 0x4424) = 0x88;
  *(int *)(param_1 + 0x4370) = param_1 + 0x44cc;
  *(undefined4 *)(param_1 + 0x4438) = 0;
  _rtw_memset(param_1 + 0x443c,0,100);
  _rtw_memset(param_1 + 0x4176,0,4);
  _rtw_memset(param_1 + 0x4176,0x30,3);
  _rtw_memset(param_1 + 0x433e,0,0x26);
  *(undefined1 *)(param_1 + 0x44a0) = 2;
  *(undefined1 *)(param_1 + 0x441d) = 0;
  _rtw_memset(param_1 + 0x43a3,0,6);
  _rtw_memset(param_1 + 0x43a9,0,6);
  *(undefined1 *)(param_1 + 0x4365) = 0;
  *(undefined1 *)(param_1 + 0x4366) = 0;
  *(undefined1 *)(param_1 + 0x4367) = 0;
  *(undefined1 *)(param_1 + 0x4368) = 0;
  *(undefined1 *)(param_1 + 0x4369) = 0;
  *(undefined1 *)(param_1 + 0x4364) = 0;
  *(undefined1 *)(param_1 + 0x436b) = 0;
  *(undefined1 *)(param_1 + 0x436c) = 0;
  *(undefined1 *)(param_1 + 0x436d) = 0;
  *(undefined1 *)(param_1 + 0x436e) = 0;
  *(undefined1 *)(param_1 + 0x436f) = 0;
  *(undefined1 *)(param_1 + 0x436a) = 0;
  return;
}

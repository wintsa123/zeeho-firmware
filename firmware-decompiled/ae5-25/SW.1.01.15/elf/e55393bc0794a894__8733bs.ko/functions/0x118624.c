// 功能：初始化 mp_priv。
// 名称：init_mp_priv
// 地址：0x118624
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 init_mp_priv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x44f0);
  _rtw_memset(param_1 + 0x2ffc,0,0x1010,param_4,param_4);
  *(undefined4 *)(param_1 + 0x3000) = 0;
  *(undefined1 *)(param_1 + 0x3165) = 1;
  *(undefined1 *)(param_1 + 0x3166) = 0;
  *(undefined1 *)(param_1 + 0x3167) = 0;
  *(undefined1 *)(param_1 + 0x316a) = 1;
  *(undefined1 *)(param_1 + 0x3168) = 0x2a;
  *(undefined1 *)(param_1 + 0x3169) = 0;
  *(undefined2 *)(param_1 + 0x3174) = 8;
  *(undefined2 *)(param_1 + 0x3176) = 0xc;
  *(undefined1 *)(param_1 + 0x3178) = 0;
  *(undefined4 *)(param_1 + 0x301c) = 0;
  *(undefined4 *)(param_1 + 0x3134) = 0;
  *(undefined4 *)(param_1 + 0x3138) = 0;
  *(undefined4 *)(param_1 + 0x3140) = 0;
  *(undefined1 *)(param_1 + 0x3584) = 0;
  *(undefined1 *)(param_1 + 0x3585) = 0xe0;
  *(undefined1 *)(param_1 + 0x3586) = 0x4c;
  *(undefined1 *)(param_1 + 0x3587) = 0x87;
  *(undefined1 *)(param_1 + 0x3588) = 0x66;
  *(undefined1 *)(param_1 + 0x3589) = 0x55;
  *(undefined1 *)(param_1 + 0x35a0) = 0;
  *(undefined1 *)(param_1 + 0x35a2) = 0;
  *(undefined1 *)(param_1 + 0x35a3) = 0;
  *(undefined1 *)(param_1 + 0x35a4) = 0;
  *(undefined1 *)(param_1 + 0x3164) = 0;
  *(undefined1 *)(param_1 + 0x3f84) = 0;
  _rtw_memcpy(param_1 + 0x31f1,param_1 + 0x3584,6);
  *(undefined1 *)(param_1 + 0x31f9) = 8;
  *(undefined1 *)(param_1 + 0x31fa) = 0;
  *(undefined1 *)(param_1 + 0x31fb) = 0;
  *(undefined1 *)(param_1 + 0x31fc) = 0;
  _rtw_memcpy(param_1 + 0x31fd,"mp_871x",8);
  *(undefined1 *)(param_1 + 0x3034) = 5;
  *(undefined1 *)(param_1 + 0x3095) = 1;
  *(undefined4 *)(param_1 + 0x3604) = 1;
  *(int *)(param_1 + 0x2ffc) = param_1;
  *(bool *)(param_1 + 0x317a) = (byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU) < 3;
  *(undefined1 *)(param_1 + 0x3028) = 1;
  *(undefined1 *)(param_1 + 0x3179) = 0;
  *(undefined1 *)(param_1 + 0x35a1) = 0;
  *(undefined4 *)(param_1 + 0x3020) = 0;
  *(undefined4 *)(param_1 + 0x3024) = 1000;
  *(undefined1 *)(param_1 + 0x35a6) = 0;
  *(undefined1 *)(param_1 + 0x3f88) = 0;
  *(undefined1 *)(param_1 + 0x3f87) = 0;
  iVar2 = *(int *)(param_1 + 0x44f0);
  _rtw_memset(param_1 + 0x3038,0,0xc0,1000,param_4);
  _rtw_memset(param_1 + 0x30f8,0,0x28);
  *(undefined2 *)(param_1 + 0x303c) = 0x8712;
  _rtw_memset(param_1 + 0x307b,0xff,6);
  *(undefined1 *)(param_1 + 0x3078) = 0;
  *(undefined2 *)(param_1 + 0x3044) = 0x18;
  *(undefined1 *)(param_1 + 0x3039) = 8;
  *(undefined1 *)(param_1 + 0x3077) = 0;
  *(undefined1 *)(param_1 + 0x30a1) = 0;
  *(undefined1 *)(param_1 + 0x3050) = 1;
  *(undefined1 *)(param_1 + 0x3051) = 0;
  *(undefined1 *)(param_1 + 0x303a) = 0;
  *(undefined1 *)(param_1 + 0x3094) = 0;
  *(undefined4 *)(param_1 + 0x3048) = 0x5dc;
  *(bool *)(param_1 + 0x3096) = *(char *)(iVar2 + 0x60) != '\x02';
  cVar1 = *(char *)(*(int *)(param_1 + 0x44f0) + 0x60);
  if (cVar1 == '\x02') {
    *(undefined2 *)(param_1 + 0x3174) = 0xc;
    *(undefined2 *)(param_1 + 0x3176) = 0xc;
  }
  else if (cVar1 == '\x04') {
    *(undefined2 *)(param_1 + 0x3174) = 6;
    *(undefined2 *)(param_1 + 0x3176) = 0xf;
  }
  else if (cVar1 == '\0') {
    *(undefined2 *)(param_1 + 0x3174) = 8;
    *(undefined2 *)(param_1 + 0x3176) = 8;
  }
  else {
    *(undefined2 *)(param_1 + 0x3174) = 8;
    *(undefined2 *)(param_1 + 0x3176) = 0xc;
  }
  *(uint *)(iVar3 + 0x3e70) = (uint)*(ushort *)(param_1 + 0x3176);
  *(uint *)(iVar3 + 0x3e6c) = (uint)*(ushort *)(param_1 + 0x3174);
  return 1;
}

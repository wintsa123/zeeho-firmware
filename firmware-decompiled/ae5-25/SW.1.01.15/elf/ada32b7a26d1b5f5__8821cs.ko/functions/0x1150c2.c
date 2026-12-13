// 功能：初始化 mp_priv。
// 名称：init_mp_priv
// 地址：0x1150c2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 init_mp_priv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x4558);
  _rtw_memset(param_1 + 0x305c,0,0x1018,0x4558,param_4);
  *(undefined4 *)(param_1 + 0x3060) = 0;
  *(undefined1 *)(param_1 + 0x31cd) = 1;
  *(undefined1 *)(param_1 + 0x31ce) = 0;
  *(undefined1 *)(param_1 + 0x31cf) = 0;
  *(undefined1 *)(param_1 + 0x31d2) = 1;
  *(undefined1 *)(param_1 + 0x31d0) = 0x2a;
  *(undefined1 *)(param_1 + 0x31d1) = 0;
  *(undefined2 *)(param_1 + 0x31dc) = 8;
  *(undefined2 *)(param_1 + 0x31de) = 0xc;
  *(undefined1 *)(param_1 + 0x31e0) = 0;
  *(undefined4 *)(param_1 + 0x307c) = 0;
  *(undefined4 *)(param_1 + 0x319c) = 0;
  *(undefined4 *)(param_1 + 0x31a0) = 0;
  *(undefined4 *)(param_1 + 0x31a8) = 0;
  *(undefined1 *)(param_1 + 0x35ec) = 0;
  *(undefined1 *)(param_1 + 0x35ed) = 0xe0;
  *(undefined1 *)(param_1 + 0x35ee) = 0x4c;
  *(undefined1 *)(param_1 + 0x35ef) = 0x87;
  *(undefined1 *)(param_1 + 0x35f0) = 0x66;
  *(undefined1 *)(param_1 + 0x35f1) = 0x55;
  *(undefined1 *)(param_1 + 0x3608) = 0;
  *(undefined1 *)(param_1 + 0x360a) = 0;
  *(undefined1 *)(param_1 + 0x360b) = 0;
  *(undefined1 *)(param_1 + 0x360c) = 0;
  *(undefined1 *)(param_1 + 0x31cc) = 0;
  *(undefined1 *)(param_1 + 0x3fec) = 0;
  _rtw_memcpy(param_1 + 0x3259,param_1 + 0x35ec,6);
  *(undefined1 *)(param_1 + 0x3261) = 8;
  *(undefined1 *)(param_1 + 0x3262) = 0;
  *(undefined1 *)(param_1 + 0x3263) = 0;
  *(undefined1 *)(param_1 + 0x3264) = 0;
  _rtw_memcpy(param_1 + 0x3265,"mp_871x",8);
  *(undefined1 *)(param_1 + 0x3094) = 5;
  *(undefined1 *)(param_1 + 0x30f5) = 1;
  *(undefined4 *)(param_1 + 0x366c) = 1;
  *(int *)(param_1 + 0x305c) = param_1;
  *(bool *)(param_1 + 0x31e2) = (byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x2aU) < 3;
  *(undefined1 *)(param_1 + 0x3088) = 1;
  *(undefined1 *)(param_1 + 0x31e1) = 0;
  *(undefined1 *)(param_1 + 0x3609) = 0;
  *(undefined4 *)(param_1 + 0x3080) = 0;
  *(undefined4 *)(param_1 + 0x3084) = 1000;
  *(undefined1 *)(param_1 + 0x360e) = 0;
  *(undefined1 *)(param_1 + 0x3ff0) = 0;
  *(undefined1 *)(param_1 + 0x3fef) = 0;
  iVar3 = *(int *)(param_1 + 0x4558);
  _rtw_memset(param_1 + 0x3098,0,0xc0,0x4558,param_4);
  _rtw_memset(param_1 + 0x3158,0,0x30);
  *(undefined2 *)(param_1 + 0x309c) = 0x8712;
  _rtw_memset(param_1 + 0x30db,0xff,6);
  *(undefined1 *)(param_1 + 0x30d8) = 0;
  *(undefined2 *)(param_1 + 0x30a4) = 0x18;
  *(undefined1 *)(param_1 + 0x3099) = 8;
  *(undefined1 *)(param_1 + 0x30d7) = 0;
  *(undefined1 *)(param_1 + 0x3101) = 0;
  *(undefined1 *)(param_1 + 0x30b0) = 1;
  *(undefined1 *)(param_1 + 0x30b1) = 0;
  *(undefined1 *)(param_1 + 0x309a) = 0;
  *(undefined1 *)(param_1 + 0x30f4) = 0;
  *(undefined4 *)(param_1 + 0x30a8) = 0x5dc;
  *(bool *)(param_1 + 0x30f6) = *(char *)(iVar3 + 0x33a) != '\x02';
  cVar1 = *(char *)(iVar3 + 0x33a);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x30f6) = 10;
  }
  else if ((cVar1 - 2U & 0xfd) == 0) {
    *(undefined1 *)(param_1 + 0x30f6) = 9;
  }
  else {
    if (cVar1 == '\x05') {
      uVar2 = 0xd;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 0x30f6) = uVar2;
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x4558) + 0x33a);
  if (cVar1 == '\x02') {
    *(undefined2 *)(param_1 + 0x31dc) = 0xc;
    *(undefined2 *)(param_1 + 0x31de) = 0xc;
  }
  else if (cVar1 == '\x04') {
    *(undefined2 *)(param_1 + 0x31dc) = 6;
    *(undefined2 *)(param_1 + 0x31de) = 0xf;
  }
  else if (cVar1 == '\0') {
    *(undefined2 *)(param_1 + 0x31dc) = 8;
    *(undefined2 *)(param_1 + 0x31de) = 8;
  }
  else {
    *(undefined2 *)(param_1 + 0x31dc) = 8;
    *(undefined2 *)(param_1 + 0x31de) = 0xc;
  }
  *(uint *)(iVar4 + 0x414c) = (uint)*(ushort *)(param_1 + 0x31de);
  *(uint *)(iVar4 + 0x4148) = (uint)*(ushort *)(param_1 + 0x31dc);
  return 1;
}

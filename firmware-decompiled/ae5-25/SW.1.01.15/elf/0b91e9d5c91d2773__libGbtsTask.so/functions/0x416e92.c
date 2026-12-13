// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00416e92
// 地址：0x416e92
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00416e92(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined1 uStack_2c;
  byte abStack_2b [11];
  undefined1 auStack_20 [12];

  bVar5 = 0;
  uVar6 = 0;
  thunk_EXT_FUN_b403100a(&DAT_39200005,0x48980002,0x4f);
  _DAT_48800009 = (*_DAT_39200005)();
  (*_DAT_48900001)();
  (*_DAT_48900001)();
  (*_DAT_83010001)(auStack_20);
  thunk_EXT_FUN_b403100a(&DAT_48840005,auStack_20,0xc);
  (*_DAT_48840005)(auStack_20);
  (*_DAT_488c0001)(&uStack_2c);
  uVar3 = thunk_EXT_FUN_b403100a((uint)DAT_4880000e * 200,1000);
  if (uVar3 < (uint)_DAT_4bff000f * 2) {
    uVar3 = (uint)_DAT_4bff000f * 2;
  }
  uVar4 = uVar3 & 0xffff;
  uVar2 = (ushort)uVar3;
  if (uVar4 < uRamd6900005) {
    uRamd6900005 = uVar2;
  }
  bVar1 = (byte)uVar4;
  if (uVar4 < bRam78850005) {
    bRam78850005 = bVar1;
  }
  if (uVar4 < bRam78850005) {
    bRam78850005 = bVar1;
  }
  if (uVar4 < uRamd690000b) {
    uRamd690000b = uVar2;
  }
  if (uVar4 < bRam78850006) {
    bRam78850006 = bVar1;
  }
  if (uVar4 < bRam78850004) {
    bRam78850004 = bVar1;
  }
  if (uVar4 < uRamd6900011) {
    uRamd6900011 = uVar2;
  }
  if (uVar4 < bRam78850007) {
    bRam78850007 = bVar1;
  }
  if (uVar4 < bRam78850003) {
    bRam78850003 = bVar1;
  }
  uVar3 = 0;
  do {
    uVar4 = 0;
    do {
      if ((((abStack_2b[uVar3] ^ *(byte *)(uVar3 + 0x489800fb)) >> uVar4 & 1) != 0) &&
         (bVar5 = bVar5 + 1, 2 < bVar5)) {
        (*_DAT_d5d90001)(&uStack_2c,&UNK_00417360);
        thunk_EXT_FUN_b403100a(&DAT_d5d90001,&uStack_2c,0xb);
        uVar6 = 1;
        goto code_r0x00417004;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 8);
    uVar3 = uVar3 + 1 & 0xff;
    if (9 < uVar3) {
code_r0x00417004:
      thunk_EXT_FUN_b403100a(0x48980002,0x4f,0x81);
      thunk_EXT_FUN_b403100a(0x830d0001,abStack_2b,10);
      (*_DAT_18500005)(0x210,1,0,&DAT_18500005,0x65,0x82b20000,0);
      return uVar6;
    }
  } while( true );
}

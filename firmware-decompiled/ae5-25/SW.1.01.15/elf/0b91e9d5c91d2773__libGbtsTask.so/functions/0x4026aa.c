// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004026aa
// 地址：0x4026aa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004026aa(void)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;

  uVar4 = 0;
  DAT_05480000 = *_DAT_0548007c >> 6;
  DAT_78c70000 = 1;
  if ((*_DAT_0548007c & 0x3f) != 0) {
    DAT_78c70000 = (*_DAT_0548007c & 0x3f) + 1;
    DAT_05480001 = _DAT_0548007c[1];
    if ((_DAT_0548007c[1] & 1) == 0) {
      DAT_d2710008 = 0xff;
      pbVar2 = _DAT_0548007c + 2;
    }
    else {
      uVar4 = 6;
      pbVar2 = _DAT_0548007c + 8;
      _DAT_05480004 = _DAT_0548007c + 2;
    }
    pbVar3 = pbVar2;
    if ((int)((uint)_DAT_0548007c[1] << 0x1e) < 0) {
      pbVar3 = pbVar2 + 6;
      uVar4 = uVar4 + 6;
      _DAT_05480008 = pbVar2;
    }
    if ((int)((uint)_DAT_0548007c[1] << 0x1d) < 0) {
      DAT_0548000c = *pbVar3;
      pbVar3 = pbVar3 + 1;
      uVar4 = uVar4 + 1;
    }
    if ((int)((uint)_DAT_0548007c[1] << 0x1c) < 0) {
      DAT_0548000d = *pbVar3;
      DAT_0548000e = pbVar3[1];
      pbVar3 = pbVar3 + 2;
      uVar4 = uVar4 + 2;
    }
    if ((int)((uint)_DAT_0548007c[1] * 0x8000000) < 0) {
      DAT_0568000d = '\x01';
      DAT_05480018 = *pbVar3 & 0x3f;
      DAT_05480019 = (undefined1)((*pbVar3 & 0x7f) >> 6);
      DAT_0548001a = *pbVar3 >> 7;
      _DAT_0548001c = (ushort)pbVar3[1] + (pbVar3[2] & 0x1f) * 0x100;
      DAT_05480050 = *(undefined1 *)((pbVar3[2] >> 5) + 0xbafe0000);
      DAT_0548001b = *(undefined1 *)((pbVar3[2] >> 5) + 0xbafe0000);
      DAT_78e0100f = DAT_05480050;
      (*_DAT_05600001)(DAT_78c50005,&DAT_05480010);
      FUN_0040259e(&DAT_05600001,&DAT_0eac0005,&DAT_05480010);
      pbVar3 = pbVar3 + 3;
      uVar4 = uVar4 + 3;
    }
    if ((int)((uint)_DAT_0548007c[1] << 0x1a) < 0) {
      DAT_85300004 = 1;
      DAT_05480040 = DAT_74640005;
      _DAT_85100011 = pbVar3;
      (*_DAT_05600001)(DAT_74640005,&DAT_05480010);
      _DAT_85100015 = (ushort)*pbVar3 + (pbVar3[1] & 0x1f) * 0x100;
      DAT_7454001f = (undefined1)((pbVar3[1] & 0x3f) >> 5);
      _DAT_74540017 = *(undefined2 *)(pbVar3 + 2);
      pbVar3 = pbVar3 + 0x12;
      uVar4 = uVar4 + 0x12;
      DAT_85300003 = DAT_78c50005;
    }
    if ((int)((uint)*(byte *)(_DAT_059c007c + 1) << 0x19) < 0) {
      DAT_05480051 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      uVar4 = uVar4 + 1;
    }
    if (uVar4 + 2 < (uint)DAT_78c70000) {
      iVar1 = (DAT_78c70000 - uVar4) + -2;
      DAT_793c0009 = (undefined1)iVar1;
      uVar4 = iVar1 + uVar4 & 0xff;
      _DAT_793c0005 = pbVar3;
    }
    _DAT_793c0005 = (byte *)CONCAT31(DAT_793c0005_1,(char)uVar4);
  }
  if ((DAT_78c90005 == '\0') &&
     (((_DAT_04e00011 == 0x31b40001 || (_DAT_04e00011 == 0x31980001)) ||
      (_DAT_04e00011 == 0x31980001)))) {
    if (DAT_0568000d == '\x01') {
      _DAT_00cc0019 = _DAT_05480014;
      _DAT_00cc0015 = _DAT_05480010;
      return;
    }
    (*_DAT_0eac0005)(DAT_74640005,0xe9c0005);
  }
  return;
}

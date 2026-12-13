// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ffeb4
// 地址：0x3ffeb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ffeb4(void)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c [2];

  if (DAT_78600001 == '\0') {
    iVar1 = (*_DAT_51100001)(0xfd590005,0x11);
    if (iVar1 != 0) {
      (*_DAT_7c240001)(&local_28,&local_24,&local_20,local_1c);
      _DAT_7c340005 = _DAT_7c340005 + local_28;
      _DAT_7c340009 = _DAT_7c340009 + local_24;
      _DAT_7c34000d = _DAT_7c34000d + local_20;
      _DAT_7c340011 = _DAT_7c340011 + local_1c[0];
      *(undefined1 *)(iVar1 + 5) = 0;
      *(undefined1 *)(iVar1 + 6) = DAT_7c340005;
      *(undefined1 *)(iVar1 + 7) = DAT_7c340006;
      *(undefined1 *)(iVar1 + 8) = DAT_7c340007;
      *(undefined1 *)(iVar1 + 9) = DAT_7c340008;
      *(undefined1 *)(iVar1 + 10) = DAT_7c340009;
      *(undefined1 *)(iVar1 + 0xb) = DAT_7c34000a;
      *(undefined1 *)(iVar1 + 0xc) = DAT_7c34000b;
      *(undefined1 *)(iVar1 + 0xd) = DAT_7c34000c;
      *(undefined1 *)(iVar1 + 0xe) = DAT_7c34000d;
      *(undefined1 *)(iVar1 + 0xf) = DAT_7c34000e;
      *(undefined1 *)(iVar1 + 0x10) = DAT_7c34000f;
      *(undefined1 *)(iVar1 + 0x11) = DAT_7c340010;
      *(undefined1 *)(iVar1 + 0x12) = DAT_7c340011;
      *(undefined1 *)(iVar1 + 0x13) = DAT_7c340012;
      *(undefined1 *)(iVar1 + 0x14) = DAT_7c340013;
      *(undefined1 *)(iVar1 + 0x15) = DAT_7c340014;
      FUN_0042820c();
      _DAT_7c340005 = _DAT_7c340005 + _DAT_7adc000d;
      _DAT_7c340009 = _DAT_7c340009 + _DAT_7adc0011;
      _DAT_7c34000d = _DAT_7c34000d + _DAT_7adc0005;
      _DAT_7c340011 = _DAT_7c340011 + _DAT_7adc0009;
      (*_DAT_51100001)(iVar1);
      _DAT_7c340005 = 0;
      _DAT_7c340009 = 0;
      _DAT_7c34000d = 0;
      _DAT_7c340011 = 0;
      return;
    }
  }
  else {
    (*_DAT_7c240001)(&local_28,&local_24,&local_20,local_1c);
    _DAT_7c340005 = _DAT_7c340005 + local_28;
    _DAT_7c340009 = _DAT_7c340009 + local_24;
    _DAT_7c34000d = _DAT_7c34000d + local_20;
    _DAT_7c340011 = _DAT_7c340011 + local_1c[0];
    FUN_0042820c();
    _DAT_7c340005 = _DAT_7c340005 + _DAT_7adc000d;
    _DAT_7c340009 = _DAT_7c340009 + _DAT_7adc0011;
    _DAT_7c34000d = _DAT_7c34000d + _DAT_7adc0005;
    _DAT_7c340011 = _DAT_7c340011 + _DAT_7adc0009;
  }
  return;
}

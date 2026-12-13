// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040b444
// 地址：0x40b444
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b444(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar3 = _DAT_8e200011;
  iVar2 = _DAT_8e20000d;
  bVar1 = DAT_79950005;
  if ((~DAT_07c80015 & 0x81) == 0) {
    if ((~DAT_07c80015 & 0x82) == 0) {
      DAT_8e200005 = DAT_8e740005 | DAT_79950005;
      thunk_EXT_FUN_48fb100a(0x8e6807ff,0x48);
      FUN_0040b226(iVar2,iVar3,_DAT_07a8000d,_DAT_07a80011,0x8e700005,0x8e700005);
      FUN_0040b30c(0x8dd80005,&DAT_794e0005,_DAT_8e680807,_DAT_8e68080b);
      goto LAB_0040b4e2;
    }
  }
  else if ((~DAT_07c80015 & 0x82) == 0) {
    thunk_EXT_FUN_b4031000(0x8e6807ff,0x7a80005,0x48);
    DAT_8e200005 = bVar1;
    goto LAB_0040b4e2;
  }
  if ((_DAT_8e20000d == 0) || (_DAT_8e200011 == 0)) {
    _DAT_794e0021 = 0x10;
    _DAT_794e0029 = 1;
    _DAT_794e0025 = 0x10;
    DAT_794e001d = 0;
    _DAT_8e200009 = 1;
    FUN_0040b29c();
  }
  thunk_EXT_FUN_b4031000(0x8e6807ff,&DAT_794e0005,0x48);
  DAT_8e200005 = DAT_8e740005;
LAB_0040b4e2:
  _DAT_20430020 = _DAT_8e680807;
  if (_DAT_8e680807 == 0) {
    _DAT_20430020 = 0x10;
  }
  _DAT_2043001c = _DAT_8e68080b;
  if (_DAT_8e68080b == 0) {
    _DAT_2043001c = 0x10;
  }
  return;
}

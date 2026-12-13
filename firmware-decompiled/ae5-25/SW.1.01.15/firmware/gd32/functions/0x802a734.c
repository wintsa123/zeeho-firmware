// 功能：功能未能确认；写入全局状态 0x20006248、0x20006254；可见填充内存、读取计时值。
// 名称：FUN_0802a734
// 地址：0x802a734
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802a734(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 local_18;
  undefined4 local_14;

  if (DAT_20006257 == '\0') {
    iVar3 = FUN_0802adbc(&DAT_08053af4,&DAT_20006268);
    uVar1 = _DAT_2000626c;
    if (iVar3 == 0) {
      _DAT_20006248 = _DAT_20006268;
      FUN_080202a2(_DAT_20006250,0,0x210);
      uVar1 = FUN_0802a59e(_DAT_20006268,2,uVar1,0x20006270,_DAT_20006250);
      _DAT_20006254 = CONCAT22(_DAT_20006256,uVar1);
      uVar4 = FUN_0802ae2e(_DAT_20006248);
      iVar3 = FUN_0802a68e(uVar4,_DAT_20006250,_DAT_20006254 & 0xffff);
      if (iVar3 == 0) {
        iVar3 = FUN_0803e578();
        _DAT_2000624c = iVar3 + 200;
        _DAT_20006254 = CONCAT12(3,_DAT_20006254);
        _DAT_20006254 = CONCAT13(1,_DAT_20006254);
        FUN_0802ad86(&DAT_08053af4);
      }
    }
    else {
      iVar3 = FUN_0802adbc(&DAT_08053adc,&local_18);
      if (iVar3 == 0) {
        uVar4 = FUN_0802a404(local_18,&local_14);
        _DAT_20006248 = local_18;
        FUN_080202a2(_DAT_20006250,0,0x210);
        uVar1 = FUN_0802a59e(local_18,0,uVar4,local_14,_DAT_20006250);
        _DAT_20006254 = CONCAT22(_DAT_20006256,uVar1);
        uVar4 = FUN_0802ae2e(_DAT_20006248);
        iVar3 = FUN_0802a68e(uVar4,_DAT_20006250,_DAT_20006254 & 0xffff);
        if (iVar3 == 0) {
          iVar3 = FUN_0803e578();
          _DAT_2000624c = iVar3 + 200;
          _DAT_20006254 = CONCAT12(3,_DAT_20006254);
          _DAT_20006254 = CONCAT13(1,_DAT_20006254);
          FUN_0802ad86(&DAT_08053adc);
        }
      }
    }
  }
  else if ((DAT_20006257 == '\x01') && (uVar2 = FUN_0803e578(), _DAT_2000624c < uVar2)) {
    cVar6 = DAT_20006256 + -1;
    _DAT_20006254 = CONCAT12(cVar6,_DAT_20006254);
    if (cVar6 == '\0') {
      _DAT_20006248 = 0;
      _DAT_2000624c = 0;
      _DAT_20006254 = 0;
      FUN_080202a2(0x20006278,0,0x210);
      _DAT_20006250 = 0x20006278;
    }
    else {
      uVar4 = FUN_0802ae2e(_DAT_20006248);
      iVar3 = FUN_0802a68e(uVar4,_DAT_20006250,_DAT_20006254 & 0xffff);
      if (iVar3 == 0) {
        iVar3 = FUN_0803e578();
        _DAT_2000624c = iVar3 + 200;
        _DAT_20006254 = CONCAT13(1,_DAT_20006254);
      }
    }
  }
  while( true ) {
    iVar3 = FUN_0802adbc(&DAT_08053ae8,&local_18);
    if (iVar3 != 0) {
      return;
    }
    uVar4 = FUN_0802a404(local_18,&local_14);
    FUN_080202a2(0x20006488,0,0x210);
    uVar4 = FUN_0802a59e(local_18,1,uVar4,local_14,0x20006488);
    uVar5 = FUN_0802ae2e(local_18);
    iVar3 = FUN_0802a68e(uVar5,0x20006488,uVar4);
    if (iVar3 != 0) break;
    FUN_0802ad86(&DAT_08053ae8);
  }
  return;
}

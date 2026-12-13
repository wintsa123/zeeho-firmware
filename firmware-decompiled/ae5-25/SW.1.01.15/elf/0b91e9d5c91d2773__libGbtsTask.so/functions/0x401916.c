// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00401916
// 地址：0x401916
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401916(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 uVar5;
  int local_38;
  ushort local_34;
  ushort *local_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];

  local_30 = (ushort *)&DAT_7090003b;
  uVar5 = 0;
  if ((int)((uint)_DAT_7090003b << 0x12) < 0) {
    (*_DAT_0e280001)(auStack_28);
    uVar5 = DAT_ac280015;
  }
  _DAT_7dec4064 = _DAT_00000009;
  (*_DAT_0cfc0005)(0);
  if (DAT_042c0001 == '\x01') {
    _DAT_f140003d = _DAT_f140003d | 0x80;
  }
  uVar2 = (uint)DAT_68fc0001;
  iVar4 = uVar2 * 0xc;
  *(char *)(iVar4 + 0x68fc0007) = (char)_DAT_20004043;
  *(char *)(iVar4 + 0x68fc0008) = (char)_DAT_20004047;
  *(char *)(iVar4 + 0x68fc0009) = (char)_DAT_f0800029;
  pcVar1 = _DAT_02dc403f;
  *(code **)(&DAT_68fc0001 + iVar4) = _DAT_02dc403f;
  *(uint *)(uVar2 * 4 + 0x7e28403f) = _DAT_f3800025 & 0xfffffff;
  if ((pcVar1 == _DAT_1eb00001) || (pcVar1 == _DAT_f1000001)) {
    uVar3 = 0xffff;
  }
  else {
    uVar3 = (undefined2)_DAT_0500403f;
  }
  *(undefined2 *)(iVar4 + 0x68fc0005) = uVar3;
  DAT_68fc0001 = (byte)(uVar2 + 1);
  if (9 < (uVar2 + 1 & 0xff)) {
    DAT_68fc0001 = 0;
  }
  uVar2 = _DAT_20004047 & _DAT_20004043;
  while ((uVar2 & 0xffffff7f) != 0) {
    if ((((int)(_DAT_20004047 << 0x1e) < 0) && (DAT_73310005 == '\x01')) && (DAT_00c00005 == '\x01')
       ) {
      _DAT_20004047 = 2;
      _DAT_747c4034 = 0xfd;
      _DAT_00c00041 = 0;
      DAT_00c00005 = '\0';
      if (((_DAT_02dc403f == _DAT_04e00001) &&
          ((DAT_05004048 != DAT_05bc0009 || (_DAT_04e00005 != _DAT_059c100f)))) &&
         (_DAT_01140000 == 1)) {
        _DAT_2000404f = 0x960;
        _DAT_20004047 = 2;
        _DAT_20004043 = 2;
      }
    }
    else {
      (*_DAT_02dc403f)();
    }
    uVar2 = _DAT_20004047 & _DAT_20004043;
  }
  if (DAT_042c0001 == '\x01') {
    _DAT_68f8407b = _DAT_68f8407b & 0xffffff7f;
  }
  if ((int)((_DAT_20004047 & _DAT_20004043) << 0x18) < 0) {
    (*_DAT_0e500000)();
  }
  (*_DAT_00d40001)(0);
  (*_DAT_042c0001)(1);
  if ((int)((uint)*local_30 << 0x12) < 0) {
    (*_DAT_ac280001)();
    (*_DAT_0e3c07ff)(auStack_20,auStack_28,&local_38);
    uVar2 = local_38 * 0x13880001 + (uint)local_34;
    _DAT_00d40001 = _DAT_00d40001 + uVar2;
    if (_DAT_00c60000 < uVar2) {
      _DAT_00c60000 = CONCAT31((int3)(uVar2 >> 8),uVar5);
      DAT_024f0000 = DAT_00c70015;
    }
  }
  return;
}

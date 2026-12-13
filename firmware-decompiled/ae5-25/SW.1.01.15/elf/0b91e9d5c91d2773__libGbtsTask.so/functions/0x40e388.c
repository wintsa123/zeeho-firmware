// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040e388
// 地址：0x40e388
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040e388(uint param_1,int param_2)

{
  code *pcVar1;
  code cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_1 * 0xe8;
  if (param_2 == 1) {
    iVar4 = iVar6 + _DAT_0188bd70;
    if ((int)((uint)*(byte *)(iVar4 + 0x52) << 0x1a) < 0) {
      return 0;
    }
    if ((-1 < (int)((uint)*(byte *)(iVar4 + 0x52) << 0x19)) ||
       ((*(char *)(iVar4 + 0x45) != '\b' && (*(char *)(iVar4 + 0x45) != '\a')))) {
      return 0xc;
    }
    if ((int)((uint)*(ushort *)(iVar4 + 0x50) << 0x1a) < 0) {
      return 0x12;
    }
    iVar5 = param_1 * 0x7c;
    iVar4 = (*_DAT_3b280005)(_DAT_3b280005 + iVar5 + 0x48);
    pcVar1 = _DAT_3b280005;
    if (iVar4 == 0) {
      return 0x1f;
    }
    *(ushort *)(_DAT_3b280005 + iVar5) =
         (ushort)*(undefined4 *)(_DAT_3b280005 + iVar5 + 0x48) ^
         (ushort)((uint)*(undefined4 *)(_DAT_3b280005 + iVar5 + 0x48) >> 0x10);
    *(undefined2 *)(pcVar1 + iVar5 + 4) = 0;
    cVar2 = (code)FUN_00427946();
    _DAT_3b280005[iVar5 + 99] = cVar2;
    uVar3 = (*_DAT_0ad40001)(0x7100001);
    _DAT_3b280005[iVar5 + 0x60] = SUB21(uVar3,0);
    _DAT_3b280005[iVar5 + 0x61] = SUB21((ushort)uVar3 >> 8,0);
    cVar2 = (code)(*_DAT_0c680001)(&DAT_0c680001);
    _DAT_3b280005[iVar5 + 0x62] = cVar2;
    FUN_0041845e(*(undefined2 *)(_DAT_3b280005 + iVar5 + 0x5c),
                 *(undefined2 *)(_DAT_3b280005 + iVar5 + 0x5e),_DAT_4c5c0010,2,
                 _DAT_3b280005 + iVar5 + 0x58,_DAT_3b280005 + iVar5 + 0x5a);
    _DAT_4c600000[iVar6 + 0x52] = (code)((byte)_DAT_4c600000[iVar6 + 0x52] | 0x20);
    if ((int)((uint)(byte)_DAT_4c600000[iVar6 + 0x44] << 0x18) < 0) {
      (*_DAT_a9e40001)(param_1);
    }
  }
  else {
    (*_DAT_4c600000)(param_1);
    *(byte *)(iVar6 + _DAT_0188bd70 + 0x52) = *(byte *)(iVar6 + _DAT_0188bd70 + 0x52) & 0xdf;
  }
  (*_DAT_79540001)(param_1 & 0xff);
  return 0;
}

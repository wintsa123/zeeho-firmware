// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041d8de
// 地址：0x41d8de
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041d8de(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  code cVar11;
  undefined4 local_20;
  int local_1c;

  iVar3 = CONCAT13(DAT_05200004,_DAT_05200001);
  cVar1 = *(char *)(param_1 + 0x14);
  cVar2 = *(char *)(param_1 + 4);
  iVar8 = (int)cVar2;
  local_1c = iVar3;
  uVar5 = (*_DAT_79540001)(*(undefined1 *)(param_1 + 0x12),0);
  if (cVar1 == 'E') {
    cVar11 = _DAT_79540001[iVar8 * 0x7c + 6];
    iVar6 = iVar8 * 0xe8;
    (*_DAT_33400001)(*(undefined4 *)(iVar6 + _DAT_05000000 + 0x70),
                     *(undefined4 *)(_DAT_0ad40011 + 0x10));
    (*_DAT_33400001)(*(undefined4 *)(iVar6 + _DAT_05000000 + 0x70),_DAT_0ad40011);
    *(undefined2 *)(iVar6 + _DAT_05000000 + 0x6c) = 0;
  }
  else {
    cVar11 = *(code *)(iVar8 * 0x7c + _DAT_32d00005 + 0x40);
    (*_DAT_01880001)(param_1);
    *(undefined4 *)(_DAT_79540001 + iVar8 * 0x7c + 0x34) = 0;
  }
  if ((uVar5 < 4) || (iVar6 = FUN_003f7c74(), iVar6 == 1)) {
    uVar9 = 0;
  }
  else {
    iVar6 = iVar8 * 0xe8 + _DAT_05000000;
    iVar10 = (int)(short)(*(short *)(iVar6 + 0x68) - *(short *)(iVar6 + 0x6c));
    DAT_05000009 = 8;
    _DAT_05200000 = 0;
    DAT_05000015 = *(byte *)(iVar6 + 0xb8);
    _DAT_05200018 = _DAT_041c0000 + uVar5 & 0xfffffff;
    DAT_05000016 = *(byte *)(iVar6 + 0x60) & 0xd0;
    if (cVar1 == 'F') {
      DAT_05000017 = 1;
    }
    _DAT_0520000c = &DAT_31440001;
    local_20 = 0x2ffa0001;
    DAT_05000014 = cVar11;
    (*_DAT_13040000)(0x2f);
    if (DAT_19800001 == '\x01') {
      (*_DAT_74500001)(2,&local_20);
    }
    iVar6 = FUN_00427db4(DAT_05000016);
    if ((cVar1 == 'E') && (_DAT_74500001 != (code *)0x0)) {
      uVar4 = FUN_0041d750(iVar8,iVar6,2);
      *(undefined1 *)(iVar8 * 0x7c + _DAT_32d00005 + 0x70) = uVar4;
    }
    uVar5 = (uint)(byte)_DAT_79540001[iVar8 * 0x7c + 0x70] + iVar6 & 0xff;
    if (((int)(0xff - uVar5) < iVar10) ||
       ((1 < *(byte *)(iVar8 * 0xe8 + _DAT_05000000 + 0xb8) &&
        ((_DAT_77fc0009 < uVar5 || ((int)(_DAT_77fc0009 - uVar5) < iVar10)))))) {
      DAT_05000016 = DAT_05000016 | 0x10;
      if (DAT_05000015 < 2) {
        uVar9 = 0x10;
      }
      else {
        uVar9 = 0x40;
      }
      if (DAT_05000015 < 3) {
        uVar7 = FUN_0041c956(cVar2,0xff,0);
        FUN_0041c832(iVar8,0x46,_DAT_0ad40001,uVar9,uVar7);
      }
      else {
        uVar7 = FUN_0041c956(cVar2,_DAT_77fc0009,0);
        FUN_0041c832(iVar8,0x46,_DAT_0ad40001,uVar9,uVar7);
      }
    }
    (*_DAT_12900005)(0x1a,0xe,1);
    uVar9 = 1;
  }
  if (local_1c != iVar3) {
    thunk_EXT_FUN_b4031000();
  }
  return uVar9;
}

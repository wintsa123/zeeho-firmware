// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041e254
// 地址：0x41e254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e254(int param_1)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  char cVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28 [2];
  int local_20;
  undefined1 *local_1c;
  int local_18;

  local_2c = _DAT_01880002;
  local_18 = _DAT_01880002;
  local_30 = 0;
  cVar4 = *(char *)(param_1 + 4);
  iVar9 = cVar4 * 0xe8;
  iVar6 = iVar9 + _DAT_534c0000;
  local_20 = (int)(short)(*(short *)(iVar6 + 0x30) - *(short *)(iVar6 + 0x34));
  *(undefined4 *)(iVar6 + 0xbc) = 0;
  uVar7 = (*_DAT_78c20001)(*(undefined1 *)(param_1 + 0x12));
  pcVar5 = _DAT_78c20001;
  _DAT_78c20001 = (code *)((uint)_DAT_78c20001 & 0xfffffdff);
  if (((uint)pcVar5 & 0x100) != 0) {
    (*_DAT_32d00001)((uint)pcVar5 & 0xff);
  }
  if (uVar7 < 4) {
    (*_DAT_185c0001)(param_1);
    local_30 = CONCAT13(DAT_78c20002,CONCAT12(DAT_78c20001,CONCAT11(cVar4,7)));
    (*_DAT_185c0001)(0x21,&local_30);
    uVar8 = 0;
  }
  else {
    DAT_04e00009 = 8;
    _DAT_04e00000 = 0;
    iVar6 = iVar9 + _DAT_01880002;
    DAT_04e00014 = *(undefined1 *)(iVar6 + 200);
    DAT_04e00015 = *(undefined1 *)(iVar6 + 0xb8);
    DAT_04e00016 = *(byte *)(iVar6 + 0x59);
    DAT_0e380018 = cVar4;
    FUN_0042689e(param_1,local_28);
    (*_DAT_0e380000)(local_28,_DAT_05200004 + 0x14);
    _DAT_05200018 = local_28[0];
    if (*(char *)(param_1 + 0x14) == 'C') {
      local_30 = 1;
      DAT_04e00017 = 1;
      DAT_04e00016 = DAT_04e00016 & 0xd8;
    }
    cVar1 = *(char *)(iVar9 + _DAT_01880002 + 0x45);
    if ((((cVar1 == '\x03') || (cVar1 == '\a')) || (cVar1 == '\b')) || (local_30 != 0)) {
      _DAT_04e00000 = 0;
      _DAT_04e0000c = 0x31280001;
    }
    else if (((cVar1 == '\x02') || (cVar1 == '\t')) || (cVar1 == '\n')) {
      _DAT_0520000c = 0x31280001;
      _DAT_05200000 = 0;
      local_20 = 0;
    }
    else {
      _DAT_05200000 = *(undefined4 *)(iVar9 + _DAT_01880002 + 4);
      _DAT_0520000c = 0x31280001;
    }
    local_1c = &DAT_13040000;
    (*_DAT_056c0001)(0x2f);
    if (DAT_056c0001 == '\x01') {
      (*_DAT_54600001)(2,&local_1c);
    }
    cVar1 = *(char *)(iVar9 + _DAT_01880002 + 0x45);
    if ((((cVar1 == '\x03') || (cVar1 == '\a')) || (cVar1 == '\b')) &&
       (iVar6 = (*_DAT_54600001)(DAT_04e00016 | 0x10), 0xff - iVar6 < local_20)) {
      DAT_04e00016 = DAT_04e00016 | 0x10;
      uVar7 = (uint)*(byte *)(iVar9 + _DAT_01880002 + 0xb8);
      uVar3 = *(ushort *)(uVar7 * 2 + -0x2d8eeff5);
      bVar2 = *(byte *)(uVar7 + 0xd271100b);
      local_30 = FUN_0041c956(cVar4,0xff,0);
      FUN_0041e0e4((int)cVar4,0x43,param_1 + 8,(uint)uVar3 + (uint)bVar2 * 0xff + 0x12d);
      _DAT_78c20001 = (code *)((uint)_DAT_78c20001 | 0x200);
    }
    (*_DAT_310c0001)(0x1a,0xe,1);
    (*_DAT_185c0001)(param_1);
    uVar8 = 1;
  }
  if (local_18 != local_2c) {
    thunk_EXT_FUN_b4031000();
  }
  return uVar8;
}

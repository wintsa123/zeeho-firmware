// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041e438
// 地址：0x41e438
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e438(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_28 [2];
  undefined1 *local_20;
  int local_1c;

  iVar2 = _DAT_01880002;
  local_1c = _DAT_01880002;
  cVar1 = *(char *)(param_1 + 4);
  iVar6 = (int)cVar1;
  _DAT_78c20001 = (code *)((uint)_DAT_78c20001 & 0xfffffdff);
  uVar3 = (*_DAT_78c20001)(*(undefined1 *)(param_1 + 0x12),0);
  iVar8 = iVar6 * 0xe8;
  *(undefined4 *)(iVar8 + _DAT_534c0000 + 0xbc) = 0;
  iVar4 = iVar8 + _DAT_534c0000;
  if ((*(char *)(iVar4 + 0x44) == -0x7f) && (3 < uVar3)) {
    DAT_0500000a = 8;
    _DAT_05200000 = 0;
    _DAT_0520000c = &DAT_310c0001;
    DAT_05000015 = *(undefined1 *)(iVar4 + 200);
    DAT_05000016 = *(undefined1 *)(iVar4 + 0xb8);
    DAT_05000018 = 1;
    DAT_05200058 = cVar1;
    FUN_0042689e(param_1,local_28);
    (*_DAT_30f00001)(local_28,_DAT_04e00004 + 0x14);
    _DAT_04e00018 = local_28[0];
    DAT_05000017 = *(byte *)(iVar8 + _DAT_534c0000 + 0x59) & 0xd0;
    local_20 = &DAT_13040000;
    (*_DAT_056c0001)(0x2f);
    if (DAT_056c0001 == '\x01') {
      (*_DAT_19800001)(2,&local_20);
    }
    iVar4 = (int)(short)(*(short *)(iVar8 + _DAT_534c0000 + 0x3c) -
                        *(short *)(iVar8 + _DAT_534c0000 + 0x40));
    uVar3 = FUN_00427db4(DAT_05000017 | 0x10);
    if (((int)(0xff - uVar3) < iVar4) ||
       ((1 < *(byte *)(iVar8 + _DAT_01880002 + 0xb8) &&
        ((_DAT_0fb40009 < uVar3 || ((int)(_DAT_0fb40009 - uVar3) < iVar4)))))) {
      DAT_05000017 = DAT_05000017 | 0x10;
      uVar5 = 0xff;
      uVar3 = (uint)*(byte *)(iVar8 + _DAT_534c0000 + 0xb8);
      if (1 < uVar3) {
        uVar5 = (uint)_DAT_0fb40009;
      }
      iVar4 = (uint)*(ushort *)(uVar3 * 2 + -0x2d8eeff5) + uVar5 * *(byte *)(uVar3 + 0xd271100b) +
              0x12d;
      if (uVar3 < 2) {
        uVar7 = FUN_0041c956(cVar1,0xff,0);
        FUN_0041e0e4(iVar6,0x44,param_1 + 8,iVar4,uVar7);
      }
      else {
        uVar7 = FUN_0041c956(cVar1,_DAT_77fc0005,0);
        FUN_0041e0e4(iVar6,0x44,param_1 + 8,iVar4,uVar7);
      }
      _DAT_78c20001 = (code *)((uint)_DAT_78c20001 | 0x200);
    }
    (*_DAT_310c0001)(0x1a,0xe,1);
    (*_DAT_185c0001)(param_1);
    uVar7 = 1;
  }
  else {
    (*_DAT_32d00001)(param_1);
    uVar7 = 0;
  }
  if (local_1c != iVar2) {
    thunk_EXT_FUN_b4031000();
  }
  return uVar7;
}

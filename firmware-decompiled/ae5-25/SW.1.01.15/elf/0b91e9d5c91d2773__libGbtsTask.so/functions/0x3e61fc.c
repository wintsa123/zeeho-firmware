// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e61fc
// 地址：0x3e61fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x003e6240) */
/* WARNING: Removing unreachable block (ram,0x003e6248) */
/* WARNING: Removing unreachable block (ram,0x003e62c8) */
/* WARNING: Removing unreachable block (ram,0x003e62cc) */
/* WARNING: Removing unreachable block (ram,0x003e62e4) */
/* WARNING: Removing unreachable block (ram,0x003e62f0) */
/* WARNING: Removing unreachable block (ram,0x003e630e) */
/* WARNING: Removing unreachable block (ram,0x003e6312) */
/* WARNING: Removing unreachable block (ram,0x003e62f8) */
/* WARNING: Removing unreachable block (ram,0x003e62fc) */
/* WARNING: Removing unreachable block (ram,0x003e6300) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003e61fc(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *extraout_r1;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  ushort unaff_r7;
  uint local_20;
  short local_1c;

  uVar5 = 4;
  uVar2 = *_DAT_29600015;
  if (param_1 == (undefined4 *)0x0) {
    (*_DAT_2ba00001)(0,0x2120001);
    thunk_EXT_FUN_b4031008();
    pcVar3 = extraout_r1;
  }
  else {
    unaff_r7 = *(ushort *)((int)param_1 + 10);
    pcVar3 = _DAT_417c0000;
    if (_DAT_29600015 != param_1) {
      (*_DAT_417c0000)();
      return 0;
    }
  }
  (*pcVar3)();
  _DAT_29600015 = (undefined4 *)0x0;
  _DAT_29600019 = 0;
  _DAT_06ea0000 = 0;
  uVar4 = (uint)_DAT_29600001 & 0xff;
  if (uVar4 == 0) {
    _DAT_06ea0004 = &DAT_36740001;
    (*_DAT_25780001)();
    return 0;
  }
  if (uVar4 == 1) {
    _DAT_06ea0004 = (undefined1 *)0x25940001;
    _DAT_06ea0000 = *(undefined4 *)(_DAT_2960001d + 0x10);
  }
  else if (uVar4 == 2) {
    _DAT_06ea0004 = &DAT_0a880001;
    _DAT_06ea0000 = *(undefined4 *)(_DAT_2960001d + 0x10);
    if (DAT_29600005 == '\x01') {
      local_20 = _DAT_26680000;
      local_1c = 0;
      piVar1 = (int *)(*_DAT_41d40000)(_DAT_41d40008,&local_20,unaff_r7 & 0xff,1);
      if (piVar1 != (int *)0x0) {
        if (local_1c != 0) {
          local_20 = local_20 + 1 & 0xfffffff;
        }
        uVar5 = *piVar1 - local_20 & 0xfffffff;
        if (uVar5 < 4) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 - 3;
          if (4 < uVar5) {
            uVar5 = 4;
          }
        }
      }
      _DAT_29600009 = _DAT_0a880001 + uVar5 & 0xfffffff;
      if (uVar5 == 0) {
        _DAT_26680004 = &DAT_36740001;
        (*_DAT_36740001)();
        (*_DAT_36900001)();
        (*_DAT_36740001)();
        return 0;
      }
    }
  }
  else if (uVar4 == 3) {
    _DAT_06ea0004 = &DAT_1f200000;
  }
  DAT_29a00001 = 10;
  (*_DAT_0dd00001)(0x2b);
  if (((uint)_DAT_29600001 & 0xff) == 1) {
    (*_DAT_29600001)(0,1,3,uVar2);
  }
  else if (((uint)_DAT_29600001 & 0xff) == 2) {
    (*_DAT_29600001)(0,0,3,uVar2);
  }
  return 1;
}

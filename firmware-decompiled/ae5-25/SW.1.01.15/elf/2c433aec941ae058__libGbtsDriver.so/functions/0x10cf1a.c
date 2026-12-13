// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010cf1a
// 地址：0x10cf1a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010cfd8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010cf1a(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_28 [2];
  undefined4 local_20;
  undefined *local_1c;

  local_1c = &DAT_00111206;
  DAT_000578c3 = DAT_000578c3 & 0xfd;
  cVar1 = *(char *)(param_1 + 4);
  iVar4 = (int)cVar1;
  uVar2 = (*(code *)0x13215)(*(undefined1 *)(param_1 + 0x12),0);
  iVar6 = iVar4 * 0xe8;
  *(undefined4 *)(iVar6 + _DAT_00000188 + 0xbc) = 0;
  iVar3 = iVar6 + _DAT_00000188;
  if ((*(char *)(iVar3 + 0x44) == -0x7f) && (3 < uVar2)) {
    DAT_00000509 = 8;
    _DAT_000004e0 = 0;
    _DAT_000004ec = "cs_config_start";
    DAT_00000514 = *(undefined1 *)(iVar3 + 200);
    DAT_00000515 = *(undefined1 *)(iVar3 + 0xb8);
    DAT_00000517 = 1;
    DAT_00000538 = cVar1;
    FUN_00115380(param_1,local_28);
    (*(code *)0x8c)(local_28,_DAT_000004e4 + 0x14);
    _DAT_000004f8 = local_28[0];
    DAT_00000516 = *(byte *)(iVar6 + _DAT_00000188 + 0x59) & 0xd0;
    local_20 = 0x2ffa;
    (*(code *)0)(0x2f);
    iVar3 = (int)(short)(*(short *)(iVar6 + _DAT_00000188 + 0x3c) -
                        *(short *)(iVar6 + _DAT_00000188 + 0x40));
    uVar2 = FUN_00116896(DAT_00000516 | 0x10);
    if (((int)(0xff - uVar2) < iVar3) ||
       ((1 < *(byte *)(iVar6 + _DAT_00000188 + 0xb8) &&
        ((0xe92 < uVar2 || ((int)(0xe92 - uVar2) < iVar3)))))) {
      DAT_00000516 = DAT_00000516 | 0x10;
      iVar3 = 0xff;
      uVar2 = (uint)*(byte *)(iVar6 + _DAT_00000188 + 0xb8);
      if (1 < uVar2) {
        iVar3 = 0xe92;
      }
      iVar3 = (uint)*(ushort *)(uVar2 * 2 + 0x100bd276) +
              iVar3 * (uint)*(byte *)(uVar2 + 0x100bd271) + 0x12d;
      if (uVar2 < 2) {
        uVar5 = FUN_0010b438(cVar1,0xff,0);
        FUN_0010cbc6(iVar4,0x44,param_1 + 8,iVar3,uVar5);
      }
      else {
        uVar5 = FUN_0010b438(cVar1,0xe92,0);
        FUN_0010cbc6(iVar4,0x44,param_1 + 8,iVar3,uVar5);
      }
      DAT_000578c3 = DAT_000578c3 | 2;
    }
    (*(code *)0x1137)(0x1a,0xe,1);
    (*(code *)0x5f726576)(param_1);
    uVar5 = 1;
  }
  else {
    (*(code *)0x5f726576)(param_1);
    uVar5 = 0;
  }
  if (local_1c != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return uVar5;
}

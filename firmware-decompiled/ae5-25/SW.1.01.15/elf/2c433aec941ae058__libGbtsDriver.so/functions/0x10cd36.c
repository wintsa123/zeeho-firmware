// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010cd36
// 地址：0x10cd36
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010ce72) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010cd36(int param_1)

{
  char cVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 local_30;
  undefined *local_2c;
  undefined4 local_28 [2];
  int local_20;
  undefined4 local_1c;
  undefined *local_18;

  local_2c = &DAT_00111206;
  local_18 = &DAT_00111206;
  local_30 = 0;
  cVar3 = *(char *)(param_1 + 4);
  iVar9 = cVar3 * 0xe8;
  iVar6 = iVar9 + _DAT_00000188;
  local_20 = (int)(short)(*(short *)(iVar6 + 0x30) - *(short *)(iVar6 + 0x34));
  *(undefined4 *)(iVar6 + 0xbc) = 0;
  uVar7 = (*(code *)0x13215)(*(undefined1 *)(param_1 + 0x12));
  bVar4 = DAT_000578c3 & 0xfd;
  bVar5 = DAT_000578c3 & 1;
  DAT_000578c3 = bVar4;
  if (bVar5 != 0) {
    (*(code *)0x67007265)(0xad);
  }
  if (uVar7 < 4) {
    (*(code *)0x5f726576)(param_1);
    local_30 = CONCAT13(DAT_000578c3,CONCAT12(0xad,CONCAT11(cVar3,7)));
    FUN_000b0012(0x21,&local_30);
    uVar8 = 0;
  }
  else {
    DAT_00000509 = 8;
    _DAT_000004e0 = 0;
    iVar6 = iVar9 + _DAT_00000188;
    DAT_00000514 = *(undefined1 *)(iVar6 + 200);
    DAT_00000515 = *(undefined1 *)(iVar6 + 0xb8);
    DAT_00000516 = *(byte *)(iVar6 + 0x59);
    DAT_00000538 = cVar3;
    FUN_00115380(param_1,local_28);
    (*(code *)0x8c)(local_28,_DAT_000004e4 + 0x14);
    _DAT_000004f8 = local_28[0];
    if (*(char *)(param_1 + 0x14) == 'C') {
      local_30 = 1;
      DAT_00000517 = 1;
      DAT_00000516 = DAT_00000516 & 0xd8;
    }
    cVar1 = *(char *)(iVar9 + _DAT_00000188 + 0x45);
    if ((((cVar1 == '\x03') || (cVar1 == '\a')) || (cVar1 == '\b')) || (local_30 != 0)) {
      _DAT_000004e0 = 0;
      _DAT_000004ec = "rtl8821cs_fw_oob_end";
    }
    else if (((cVar1 == '\x02') || (cVar1 == '\t')) || (cVar1 == '\n')) {
      _DAT_000004ec = "nfig_end";
      _DAT_000004e0 = 0;
      local_20 = 0;
    }
    else {
      _DAT_000004e0 = *(undefined4 *)(iVar9 + _DAT_00000188 + 4);
      _DAT_000004ec = "nfig_end";
    }
    local_1c = 0x2ffa;
    (*(code *)0)(0x2f);
    cVar1 = *(char *)(iVar9 + _DAT_00000188 + 0x45);
    if ((((cVar1 == '\x03') || (cVar1 == '\a')) || (cVar1 == '\b')) &&
       (iVar6 = (*(code *)0x12109c)(DAT_00000516 | 0x10), 0xff - iVar6 < local_20)) {
      DAT_00000516 = DAT_00000516 | 0x10;
      uVar7 = (uint)*(byte *)(iVar9 + _DAT_00000188 + 0xb8);
      uVar2 = *(ushort *)(uVar7 * 2 + 0x100bd276);
      bVar4 = *(byte *)(uVar7 + 0x100bd271);
      local_30 = FUN_0010b438(cVar3,0xff,0);
      FUN_0010cbc6((int)cVar3,0x43,param_1 + 8,(uint)uVar2 + (uint)bVar4 * 0xff + 0x12d);
      DAT_000578c3 = DAT_000578c3 | 2;
    }
    (*(code *)0x1137)(0x1a,0xe,1);
    (*(code *)0x5f726576)(param_1);
    uVar8 = 1;
  }
  if (local_18 != local_2c) {
    thunk_EXT_FUN_10000fc2();
  }
  return uVar8;
}

// 功能：QCA6125 补丁 0x476b6，从消息 +4 取得记录编号，计算 +0x30 和 +0x34 的差，按后续状态通知处理并释放原消息。
// 名称：FUN_0010cd36
// 地址：0x10cd36
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x476b6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010cd36(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 auStack_28 [2];
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;

  puVar5 = _DAT_00047a88;
  iStack_2c = *_DAT_00047a80;
  uStack_30 = 0;
  cVar4 = *(char *)(param_1 + 4);
  iVar11 = cVar4 * 0xe8;
  iVar7 = iVar11 + *_DAT_00047a84;
  iStack_20 = (int)(short)(*(short *)(iVar7 + 0x30) - *(short *)(iVar7 + 0x34));
  *(undefined4 *)(iVar7 + 0xbc) = 0;
  iStack_18 = iStack_2c;
  uVar8 = (*(code *)*puVar5)(*(undefined1 *)(param_1 + 0x12));
  puVar6 = _DAT_00047a8c;
  bVar1 = _DAT_00047a8c[1];
  _DAT_00047a8c[1] = bVar1 & 0xfd;
  if ((bVar1 & 1) != 0) {
    (*(code *)*_DAT_00047a90)(*puVar6);
  }
  iVar7 = _DAT_00047a9c;
  if (uVar8 < 4) {
    (*(code *)*_DAT_00047a94)(param_1);
    uStack_30 = CONCAT13(_DAT_00047a8c[1],CONCAT12(*_DAT_00047a8c,CONCAT11(cVar4,7)));
    (*(code *)*_DAT_00047a98)(0x21,&uStack_30);
    uVar10 = 0;
  }
  else {
    *(undefined1 *)(_DAT_00047a9c + 9) = 8;
    *_DAT_00047aa0 = 0;
    *(char *)(_DAT_00047aa4 + 0x18) = cVar4;
    iVar9 = iVar11 + *_DAT_00047a84;
    *(undefined1 *)(iVar7 + 0x14) = *(undefined1 *)(iVar9 + 200);
    *(undefined1 *)(iVar7 + 0x15) = *(undefined1 *)(iVar9 + 0xb8);
    *(undefined1 *)(iVar7 + 0x16) = *(undefined1 *)(iVar9 + 0x59);
    FUN_00115380(param_1,auStack_28);
    (*(code *)*_DAT_00047aa8)(auStack_28,_DAT_00047aa0[1] + 0x14);
    _DAT_00047aa0[6] = auStack_28[0];
    if (*(char *)(param_1 + 0x14) == 'C') {
      uStack_30 = 1;
      *(undefined1 *)(iVar7 + 0x17) = 1;
      *(byte *)(iVar7 + 0x16) = *(byte *)(iVar7 + 0x16) & 0xd8;
    }
    puVar5 = _DAT_00047aa0;
    cVar2 = *(char *)(iVar11 + *_DAT_00047a84 + 0x45);
    if ((((cVar2 == '\x03') || (cVar2 == '\a')) || (cVar2 == '\b')) || (uStack_30 != 0)) {
      *_DAT_00047aa0 = 0;
      puVar5[3] = _DAT_00047aac;
    }
    else if (((cVar2 == '\x02') || (cVar2 == '\t')) || (cVar2 == '\n')) {
      _DAT_00047aa0[3] = _DAT_00047ab0;
      *puVar5 = 0;
      iStack_20 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(iVar11 + *_DAT_00047a84 + 4);
      _DAT_00047aa0[3] = _DAT_00047ab0;
      *puVar5 = uVar10;
    }
    uStack_1c = uRam00047ab4;
    (*(code *)*_DAT_00047ab8)(0x2f);
    if (*_DAT_00047abc == '\x01') {
      (*(code *)*_DAT_00047ac0)(2,&uStack_1c);
    }
    cVar2 = *(char *)(iVar11 + *_DAT_00047a84 + 0x45);
    if ((((cVar2 == '\x03') || (cVar2 == '\a')) || (cVar2 == '\b')) &&
       (iVar9 = (*(code *)*_DAT_00047ac4)(*(byte *)(iVar7 + 0x16) | 0x10), 0xff - iVar9 < iStack_20)
       ) {
      *(byte *)(iVar7 + 0x16) = *(byte *)(iVar7 + 0x16) | 0x10;
      uVar8 = (uint)*(byte *)(iVar11 + *_DAT_00047a84 + 0xb8);
      uVar3 = *(ushort *)(_DAT_00047ac8 + uVar8 * 2);
      bVar1 = *(byte *)(_DAT_00047acc + uVar8);
      uStack_30 = FUN_0010b438(cVar4,0xff,0);
      FUN_0010cbc6((int)cVar4,0x43,param_1 + 8,(uint)uVar3 + (uint)bVar1 * 0xff + 0x12d);
      _DAT_00047a8c[1] = _DAT_00047a8c[1] | 2;
    }
    (*(code *)*_DAT_00047ad0)(0x1a,0xe,1);
    (*(code *)*_DAT_00047a94)(param_1);
    uVar10 = 1;
  }
  if (iStack_18 != iStack_2c) {
    func_0x00055410();
  }
  return uVar10;
}

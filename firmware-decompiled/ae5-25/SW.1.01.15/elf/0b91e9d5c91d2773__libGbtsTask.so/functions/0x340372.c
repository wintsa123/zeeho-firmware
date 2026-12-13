// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00340372
// 地址：0x340372
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x003404f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00340372(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;

  *(char *)(unaff_r7 + 0xd) = (char)param_1;
  *(char *)(unaff_r5 + 0xd) = (char)param_1;
  *(char *)(param_1 + 0xd) = (char)param_3;
  *(undefined1 *)(unaff_r5 + 0xd) = unaff_r6;
  uVar3 = DAT_70a8001f;
  sVar2 = *(short *)((uint)*(byte *)(param_3 + 0x1b) +
                    (uint)*(byte *)(DAT_4b4ddd23 + 0x1c) * 0x2000000);
  iVar7 = (int)sVar2;
  DAT_f248eca6 = (undefined1)sVar2;
  DAT_3244447c = DAT_f248eca6;
  *(undefined1 *)(param_4 + 2) = DAT_70a8001f;
  *(undefined1 *)(param_4 + 2) = uVar3;
  *(uint *)(iVar7 + 0x6c) = (uint)*(byte *)(param_4 + iVar7 * 0x1000000);
  bVar1 = *(byte *)(iVar7 + param_4);
  *(byte *)(bVar1 + 10) = bVar1;
  iVar7 = FUN_00327b44();
  if (1 < iVar7) {
    FUN_00328010(*_DAT_226ac28c,0x7c9804b2,0x726604f0,0xf44febd8,(uint)bVar1,0x726604a2);
  }
  iVar7 = FUN_00327674(0x496004be,0x802);
  if (iVar7 < 0) {
    iVar7 = FUN_00327b48();
    if (iVar7 < 2) {
      uVar5 = 0;
    }
    else {
      uVar8 = *_DAT_6596c27c;
      puVar4 = (undefined4 *)FUN_00328450();
      uVar5 = FUN_003276a4(*puVar4);
      FUN_00328010(uVar8,0x7c7e04e8,uVar5,0x7c7e04e2);
      uVar5 = 0;
    }
  }
  else {
    if ((bVar1 & 0xd8) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
    iVar6 = FUN_00327cac(iVar7,0xbfad,uVar5);
    if (iVar6 < 0) {
      uVar5 = 0;
    }
    else {
      FUN_00327f38(iVar7);
      uVar5 = 1;
    }
  }
  return uVar5;
}

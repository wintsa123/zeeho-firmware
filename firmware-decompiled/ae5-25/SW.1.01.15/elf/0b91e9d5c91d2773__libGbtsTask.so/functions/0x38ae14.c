// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0038ae14
// 地址：0x38ae14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0038ae9a) overlaps instruction at (ram,0x0038ae98)
    */
/* WARNING: Removing unreachable block (ram,0x0038ae72) */
/* WARNING: Removing unreachable block (ram,0x0038ae9a) */
/* WARNING: Removing unreachable block (ram,0x0038ae8c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0038ae14(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint uVar8;
  uint extraout_r2_02;
  undefined4 extraout_r3;
  uint uVar9;
  undefined4 unaff_r7;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 extraout_r12;
  undefined4 in_cr12;
  ulonglong uVar13;
  int in_stack_00000318;
  uint in_stack_00000374;
  undefined4 local_50;
  undefined1 auStack_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  dword local_34 [3];
  undefined4 *local_28;

  uVar3 = _DAT_fc4c0027;
  bVar1 = true;
  iVar11 = 1;
  local_28 = param_1;
  local_38 = FUN_00364634();
  piVar12 = (int *)0x6c456568;
  local_34[0] = 0x261d;
  local_34[1] = 0x2fc1;
  if (*(char *)((int)param_1 + 0x27) == '\x01') {
    uVar4 = DAT_3708000d;
  }
  else {
    uVar4 = DAT_3708000e;
  }
  *(undefined1 *)((int)param_1 + 0x12) = uVar4;
  local_34[2] = 1;
  local_3c = FUN_0030e278(local_34,1);
  *param_1 = extraout_r3;
  param_1[1] = uVar3;
  param_1[2] = unaff_r7;
  iVar6 = _DAT_68127cb4;
  uVar3 = _DAT_68127cb0;
  if (((_DAT_68127ca8 != 0) && (*(char *)(param_1[3] + 0x37) == '\x01')) &&
     (*(char *)(_DAT_68127ca8 + 0x37) == '\x01')) {
    FUN_00327992(param_1[3] + 0x18,_DAT_68127ca8 + 0x18,0x10,_DAT_68127ca4);
  }
  piVar7 = local_28 + 7;
  iVar5 = FUN_00351ba8(piVar7);
  if (iVar5 == 0) {
    bVar1 = false;
    iVar5 = 0;
  }
  else {
    iVar11 = FUN_00352808(uVar3,local_34);
    iVar5 = iVar11;
    if (iVar11 == 0) goto LAB_0038b074;
  }
  if (iVar6 != 5) goto LAB_0038b074;
  uVar13 = FUN_00351ca4(piVar7);
  uVar10 = 5;
  bVar2 = true;
  uVar8 = extraout_r2;
  piVar12 = piVar7;
  if ((int)uVar13 == 0) goto LAB_0038b082;
  uVar8 = extraout_r2;
  if (!bVar1) goto LAB_0038b082;
  iVar6 = FUN_00351ba8(piVar7);
  if ((iVar6 << 0x1e < 0) && (iVar11 != 0)) goto LAB_0038b01a;
  uVar13 = func_0x0032b4dc();
  if ((int)uVar13 == 0) {
    uVar13 = uVar13 & 0xffffffff00000000;
    uVar8 = extraout_r2_00;
    if (iVar11 == 0) goto LAB_0038b082;
    goto LAB_0038b01a;
  }
  uVar13 = FUN_0032b4e0(local_34[2],local_34);
  uVar8 = extraout_r2_01;
  do {
    piVar7 = (int *)uVar13;
    uVar13 = uVar13 & 0xffffffff00000000;
    if (piVar7 != (int *)0xffffffff) {
      iVar6 = FUN_00351ba8(piVar12);
      if (iVar6 << 0x1e < 0) {
        iVar6 = FUN_0032b4d8(piVar7,auStack_4c,&local_50);
        if (iVar6 != 0) {
          uVar13 = thunk_FUN_0030e156(local_50,auStack_4c);
          uVar8 = extraout_r2_02;
          if ((int)uVar13 == 0xff) goto LAB_0038b082;
          goto LAB_0038b01a;
        }
      }
      else {
LAB_0038b01a:
        FUN_00352896(in_stack_00000318);
        if (iVar5 != 0) {
          FUN_00316f86(local_28);
        }
        FUN_0035247a(in_stack_00000318);
        coprocessor_moveto2(8,0xc,iVar11,extraout_r12,in_cr12);
        *(short *)(in_stack_00000318 + 10) = (short)piVar7;
        if ((int)piVar7 >> 0x14 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        in_stack_00000318 = 0x37;
        _DAT_000000bd = 0xbd;
      }
LAB_0038b074:
      *piVar7 = in_stack_00000318;
      uVar10 = in_stack_00000318 << 0x10;
      bVar2 = false;
      uVar13 = CONCAT44(in_stack_00000374 >> 0x13,(uint)(piVar7 + 1) >> 7);
      *(short *)((in_stack_00000374 >> 0x13) + 2) = (short)((uint)(piVar7 + 1) >> 7);
      uVar8 = in_stack_00000374;
    }
LAB_0038b082:
    uVar9 = uVar10 >> 1;
    if (!bVar2 || uVar9 == 0) {
      piVar12 = (int *)(uVar8 * 0x800000);
      if ((int)(uVar13 >> 0x20) != 0) {
        *piVar12 = uVar9 << 0x14;
        piVar12[1] = uVar9;
        piVar12[2] = 0;
        return;
      }
      uVar9 = (uint)*(byte *)((uVar8 >> 7) + 4);
      if (((((int)(*(uint *)(uVar9 + 0x30) << 0x11) < 0) &&
           (-1 < (int)((uint)*(byte *)(uVar9 + 0xac) << 0x1c))) || (uVar8 == 0)) &&
         (*(char *)(uVar9 + 0xcd) != '\0')) {
        *(undefined1 *)(uVar10 >> 9) = 0xc;
      }
      else {
        *(uint *)(uVar9 + 0x30) = *(uint *)(uVar9 + 0x30) | 0x400;
        *(ushort *)(uVar9 + 0x42) = *(ushort *)(uVar9 + 0x42) | 8;
        FUN_0034fde8();
      }
      ((undefined1 *)(uVar10 >> 9))[0x30] = 1;
      return;
    }
  } while( true );
}

// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000798f6
// 地址：0x798f6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0007997c) overlaps instruction at (ram,0x0007997a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000798f6(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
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
  int *piVar10;
  undefined4 unaff_r7;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 extraout_r12;
  undefined4 extraout_r12_00;
  undefined4 in_cr12;
  ulonglong uVar14;
  int in_stack_00000318;
  uint in_stack_00000374;
  undefined4 local_50;
  undefined1 auStack_4c [8];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  undefined4 *local_28;

  uVar4 = _DAT_0027f895;
  bVar1 = true;
  iVar12 = 1;
  local_28 = param_1;
  local_38 = FUN_00053116();
  piVar10 = _DAT_00318bac;
  local_34 = _DAT_40002037;
  local_30 = _DAT_4000203b & 0xffff;
  if (*(char *)((int)param_1 + 0x27) == '\x01') {
    uVar3 = 10;
  }
  else {
    uVar3 = 0xc0;
  }
  *(undefined1 *)((int)param_1 + 0x12) = uVar3;
  local_2c = (_DAT_00318b98 & 0x7f) >> 6;
  local_3c = func_0xffffcd5a(&local_34,local_2c);
  if (((uint)piVar10 & 7) >> 1 == 3) {
    local_44 = _DAT_0000211e;
    local_40 = _DAT_00002122;
    uVar4 = func_0x00016466(0x27f899,(int)&local_44 + 2,6);
    coprocessor_moveto2(8,0xc,uVar4,extraout_r12,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *param_1 = extraout_r3;
  param_1[1] = uVar4;
  param_1[2] = unaff_r7;
  iVar6 = _DAT_eb006826;
  uVar4 = _DAT_eb006822;
  if (((_DAT_eb00681a != 0) && (*(char *)(param_1[3] + 0x37) == '\x01')) &&
     (*(char *)(_DAT_eb00681a + 0x37) == '\x01')) {
    driver_set_module(param_1[3] + 0x18,_DAT_eb00681a + 0x18,0x10,_DAT_eb006816);
  }
  piVar7 = local_28 + 7;
  iVar13 = 0;
  if ((int)piVar10 << 0x1c < 0) {
    iVar5 = FUN_0004068a(piVar7);
    if (iVar5 == 0) {
      bVar1 = false;
    }
    else {
      iVar12 = FUN_000412ea(uVar4,&local_34);
      iVar13 = iVar12;
      if (iVar12 == 0) goto LAB_00079b56;
    }
  }
  if (iVar6 != 5) goto LAB_00079b56;
  uVar14 = FUN_00040786(piVar7);
  uVar11 = 5;
  bVar2 = true;
  uVar8 = extraout_r2;
  piVar10 = piVar7;
  if ((int)uVar14 == 0) goto LAB_00079b64;
  uVar8 = extraout_r2;
  if (!bVar1) goto LAB_00079b64;
  iVar6 = FUN_0004068a(piVar7);
  if ((iVar6 << 0x1e < 0) && (iVar12 != 0)) goto LAB_00079afc;
  uVar14 = func_0x00019fbe();
  if ((int)uVar14 == 0) {
    uVar14 = uVar14 & 0xffffffff00000000;
    uVar8 = extraout_r2_00;
    if (iVar12 == 0) goto LAB_00079b64;
    goto LAB_00079afc;
  }
  uVar14 = FUN_00019fc2(local_2c,&local_34);
  uVar8 = extraout_r2_01;
  do {
    piVar7 = (int *)uVar14;
    uVar14 = uVar14 & 0xffffffff00000000;
    if (piVar7 != (int *)0xffffffff) {
      iVar6 = FUN_0004068a(piVar10);
      if (iVar6 << 0x1e < 0) {
        iVar6 = FUN_00019fba(piVar7,auStack_4c,&local_50);
        if (iVar6 != 0) {
          uVar14 = func_0xffffccf4(local_50,auStack_4c);
          uVar8 = extraout_r2_02;
          if ((int)uVar14 == 0xff) goto LAB_00079b64;
          goto LAB_00079afc;
        }
      }
      else {
LAB_00079afc:
        FUN_00041378(in_stack_00000318);
        if (iVar13 != 0) {
          func_0x00005a68(local_28);
        }
        FUN_00040f5c(in_stack_00000318);
        coprocessor_moveto2(8,0xc,iVar12,extraout_r12_00,in_cr12);
        *(short *)(in_stack_00000318 + 10) = (short)piVar7;
        if ((int)piVar7 >> 0x14 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        in_stack_00000318 = 0x37;
        _DAT_000000bd = 0xbd;
      }
LAB_00079b56:
      *piVar7 = in_stack_00000318;
      uVar11 = in_stack_00000318 << 0x10;
      bVar2 = false;
      uVar14 = CONCAT44(in_stack_00000374 >> 0x13,(uint)(piVar7 + 1) >> 7);
      *(short *)((in_stack_00000374 >> 0x13) + 2) = (short)((uint)(piVar7 + 1) >> 7);
      uVar8 = in_stack_00000374;
    }
LAB_00079b64:
    uVar9 = uVar11 >> 1;
    if (!bVar2 || uVar9 == 0) {
      piVar10 = (int *)(uVar8 * 0x800000);
      if ((int)(uVar14 >> 0x20) != 0) {
        *piVar10 = uVar9 << 0x14;
        piVar10[1] = uVar9;
        piVar10[2] = 0;
        return;
      }
      uVar9 = (uint)*(byte *)((uVar8 >> 7) + 4);
      if (((((int)(*(uint *)(uVar9 + 0x30) << 0x11) < 0) &&
           (-1 < (int)((uint)*(byte *)(uVar9 + 0xac) << 0x1c))) || (uVar8 == 0)) &&
         (*(char *)(uVar9 + 0xcd) != '\0')) {
        *(undefined1 *)(uVar11 >> 9) = 0xc;
      }
      else {
        *(uint *)(uVar9 + 0x30) = *(uint *)(uVar9 + 0x30) | 0x400;
        *(ushort *)(uVar9 + 0x42) = *(ushort *)(uVar9 + 0x42) | 8;
        FUN_0003e8ca();
      }
      ((undefined1 *)(uVar11 >> 9))[0x30] = 1;
      return;
    }
  } while( true );
}

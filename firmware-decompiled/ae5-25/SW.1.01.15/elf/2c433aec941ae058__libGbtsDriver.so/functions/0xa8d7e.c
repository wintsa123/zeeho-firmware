// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a8d7e
// 地址：0xa8d7e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000a90c4) */
/* WARNING: Removing unreachable block (ram,0x000a90cc) */
/* WARNING: Removing unreachable block (ram,0x000a90d2) */
/* WARNING: Removing unreachable block (ram,0x000a90da) */
/* WARNING: Removing unreachable block (ram,0x000a90fc) */
/* WARNING: Removing unreachable block (ram,0x000a90f2) */
/* WARNING: Removing unreachable block (ram,0x000a90fa) */
/* WARNING: Removing unreachable block (ram,0x000a9100) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a8d7e(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int unaff_r4;
  undefined4 *puVar9;
  undefined2 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 *puVar10;
  code *unaff_lr;
  undefined8 in_d7;
  undefined8 extraout_d7;
  undefined8 extraout_d7_00;
  undefined8 extraout_d7_01;
  int in_stack_000000b4;
  undefined1 *in_stack_00000118;
  undefined1 uStack00000188;

  uVar2 = *(ushort *)(unaff_r4 + 0x1e);
  if (param_1 <= uVar2 - 2) {
    _DAT_fe00204a = FUN_000a8ab4();
    _DAT_2800200f = _DAT_fe00204a;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r7 == 0) {
    uVar6 = param_3 * 8;
    *(undefined2 *)(param_3 + 0x26) = *(undefined2 *)(param_1 + 0x32);
    *(char *)(int)*(char *)(in_stack_000000b4 + param_4) = *(char *)(in_stack_000000b4 + param_4);
    puVar9 = (undefined4 *)(param_3 * 0x100000);
    if (!SBORROW4((int)puVar9,0x60)) {
      *(undefined1 *)((int)puVar9 + 1) = 0x49;
      _DAT_28ff7724 = (undefined2)uVar6;
      if ((uVar6 & 0xffff) < 2) {
        _DAT_28ff7724 = 2;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (*unaff_lr)(0x49,uVar6,(int)puVar9 >> 0x1c);
    *puVar9 = 0xa8ecc;
    *(undefined4 *)(&uStack00000188 + unaff_r6) = 0xa8ecc;
    DAT_46207c22 = (char)*(undefined2 *)(((uint)((int)puVar9 >> 1) >> 0x15) + 0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(unaff_r7 * 2) = (short)param_1;
  iVar8 = (unaff_r6 >> 0xf) * 0x80;
  *(short *)(unaff_r6 + 0x24) = (short)(uVar2 - 0xfa >> 1);
  puVar10 = (undefined1 *)(int)(char)in_stack_00000118[unaff_r6 + iVar8];
  *(undefined2 *)(puVar10 + 0x26) = unaff_r5;
  *(undefined2 *)((int)puVar10 * 2) = 0x50;
  uVar5 = (int)in_stack_00000118 << 0x17;
  uVar6 = unaff_r4 + 0x68U >> 0x19;
  do {
    uVar7 = *(undefined4 *)((int)puVar10 * 0x80000 + 0x50);
    iVar3 = (int)puVar10 * 0x80000;
    if (((uint)puVar10 & 0x2000) == 0) {
      *(int *)(uVar6 + 4) = iVar8 + -0xf7;
      iVar8 = *(int *)(puVar10 + 0x14);
      _DAT_c05076f8 = 0xf4;
      cVar1 = (char)in_stack_00000118 + '\b';
      _DAT_c05076fc = uVar6 - 0xe0;
      _DAT_c0507700 = in_stack_00000118;
      *(short *)(uVar6 - 0xda) = (short)uVar7;
      uVar4 = 0;
      if (DAT_00000136 != '\0') {
        DAT_00000136 = '\x04';
        _DAT_0000012a = _DAT_00000128 << 3;
        *(uint *)(in_stack_00000118 + -0x98) = _DAT_00000128 - 1;
        uVar4 = *(uint *)(in_stack_00000118 + 0x5b0) & 0xffffff03;
        if (DAT_00000130 != '\0') {
          uVar4 = uVar4 | 0x80;
        }
        *(uint *)(in_stack_00000118 + 0x5b0) = uVar4;
      }
      if (uVar6 - 0xe0 == 0) {
        DAT_00000131 = 6;
        uVar4 = FUN_00045536(1);
        iVar8 = extraout_r3_01;
        in_d7 = extraout_d7_01;
      }
      if (_DAT_00200ea0 << 0x14 < 0) {
        uVar2 = func_0xfffdcf10();
        if (DAT_003df880 == '\0') {
          _DAT_0000012e = uVar2;
          DAT_003df880 = cVar1;
        }
        uVar6 = (uint)uVar2 - (uint)_DAT_0000012e & 0xffff;
        iVar8 = extraout_r3;
        in_d7 = extraout_d7;
        if (iRamc0507704 * 0x10000000 < 0) {
          if ((uint)_DAT_00000128 << 5 <= uVar6) goto LAB_000a8f3e;
        }
        else if (0xf < uVar6) {
LAB_000a8f3e:
          _DAT_00000124 = _DAT_00000124 + 4;
          _DAT_0000012e = uVar2;
        }
      }
      puVar10 = &DAT_00318000;
      if (_DAT_0000012a == 0) {
        uVar5 = (uint)_DAT_00000128 << 3;
        _DAT_0000012a = (ushort)uVar5;
        _DAT_00318060 = _DAT_00000128 - 1;
      }
      else {
        uVar5 = (uint)DAT_0000010a;
        if ((uVar5 == 0) && (uVar5 = (uint)_DAT_00000128, 1 < uVar5)) {
          _DAT_00318060 = (uint)(_DAT_0000012a >> 3);
          DAT_00000135 = cVar1;
        }
      }
      in_stack_00000118 = &DAT_00200e90;
      if (_DAT_00200e90 != 0) {
        if ((DAT_0000010a != 0) && (DAT_00000131 < 6)) {
          func_0x00001626(0xf4);
          DAT_00000131 = (byte)(uVar4 << 1);
          iVar8 = extraout_r3_00;
          in_d7 = extraout_d7_00;
        }
        uVar5 = (uint)_DAT_00200e90;
        _DAT_00000124 = _DAT_00000124 + uVar5;
      }
      _DAT_00318200 = (uint)DAT_00000102;
      iVar3 = _DAT_00318204;
    }
    VectorShiftLeft(in_d7,0x3c,0x40,1);
    *(short *)(in_stack_00000118 + 6) = (short)iVar3;
    uVar6 = uVar5;
  } while( true );
}

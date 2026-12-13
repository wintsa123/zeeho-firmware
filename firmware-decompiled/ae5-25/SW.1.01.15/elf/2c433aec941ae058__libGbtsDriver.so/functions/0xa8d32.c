// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a8d32
// 地址：0xa8d32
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

void FUN_000a8d32(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r2;
  undefined4 uVar7;
  int extraout_r3;
  int iVar8;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined4 *puVar9;
  int unaff_r7;
  undefined1 *puVar10;
  code *unaff_lr;
  undefined8 extraout_d7;
  undefined8 extraout_d7_00;
  undefined8 extraout_d7_01;
  undefined8 uVar11;
  undefined8 extraout_d7_02;
  int in_stack_000000a4;
  char *in_stack_00000108;

  uVar3 = (uint)*(byte *)(param_1 + 0x14);
  if ((uVar3 == 3) || (uVar3 == 4)) {
    thunk_FUN_00037ae4(param_1);
    *(undefined1 *)(param_1 + 0x53) = 1;
    *(undefined1 *)(param_1 + 0x56) = *(undefined1 *)(param_1 + 0x14);
    *(byte *)(param_1 + 0x2d) = *(byte *)(param_1 + 0x2d) & 0xfe;
    DAT_0100200d = 0;
    return;
  }
  if (uVar3 == 6) {
    uVar3 = func_0xfffdcf0c(*(undefined1 *)(param_1 + 0xe));
    unaff_lr = FUN_000a8d7e + 1;
    uVar3 = func_0xfffdce38(uVar3 >> 1,*(undefined4 *)(param_1 + 0x18));
    uVar2 = *(ushort *)(param_1 + 0x1e);
    if (uVar3 <= uVar2 - 2) {
      _DAT_fe00204a = FUN_000a8ab4(param_1);
      _DAT_2800200f = _DAT_fe00204a;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    if (unaff_r7 != 0) {
      *(short *)(unaff_r7 * 2) = (short)uVar3;
      iVar8 = 0;
      uRam00000024 = (undefined2)(uVar2 - 0xfa >> 1);
      puVar10 = (undefined1 *)(int)*in_stack_00000108;
      *(undefined2 *)(puVar10 + 0x26) = 1;
      *(undefined2 *)((int)puVar10 * 2) = 0x50;
      uVar6 = (int)in_stack_00000108 << 0x17;
      uVar3 = param_1 + 0x68U >> 0x19;
      uVar11 = extraout_d7;
      do {
        uVar7 = *(undefined4 *)((int)puVar10 * 0x80000 + 0x50);
        iVar4 = (int)puVar10 * 0x80000;
        if (((uint)puVar10 & 0x2000) == 0) {
          *(int *)(uVar3 + 4) = iVar8 + -0xf7;
          iVar8 = *(int *)(puVar10 + 0x14);
          _DAT_c05076f8 = 0xf4;
          cVar1 = (char)in_stack_00000108 + '\b';
          _DAT_c05076fc = uVar3 - 0xe0;
          _DAT_c0507700 = in_stack_00000108;
          *(short *)(uVar3 - 0xda) = (short)uVar7;
          uVar5 = 0;
          if (DAT_00000136 != '\0') {
            DAT_00000136 = '\x04';
            _DAT_0000012a = _DAT_00000128 << 3;
            *(uint *)(in_stack_00000108 + -0x98) = _DAT_00000128 - 1;
            uVar5 = *(uint *)(in_stack_00000108 + 0x5b0) & 0xffffff03;
            if (DAT_00000130 != '\0') {
              uVar5 = uVar5 | 0x80;
            }
            *(uint *)(in_stack_00000108 + 0x5b0) = uVar5;
          }
          if (uVar3 - 0xe0 == 0) {
            DAT_00000131 = 6;
            uVar5 = FUN_00045536(1);
            iVar8 = extraout_r3_02;
            uVar11 = extraout_d7_02;
          }
          if (_DAT_00200ea0 << 0x14 < 0) {
            uVar2 = func_0xfffdcf10();
            if (DAT_003df880 == '\0') {
              _DAT_0000012e = uVar2;
              DAT_003df880 = cVar1;
            }
            uVar3 = (uint)uVar2 - (uint)_DAT_0000012e & 0xffff;
            iVar8 = extraout_r3_00;
            uVar11 = extraout_d7_00;
            if (iRamc0507704 * 0x10000000 < 0) {
              if ((uint)_DAT_00000128 << 5 <= uVar3) goto LAB_000a8f3e;
            }
            else if (0xf < uVar3) {
LAB_000a8f3e:
              _DAT_00000124 = _DAT_00000124 + 4;
              _DAT_0000012e = uVar2;
            }
          }
          puVar10 = &DAT_00318000;
          if (_DAT_0000012a == 0) {
            uVar6 = (uint)_DAT_00000128 << 3;
            _DAT_0000012a = (ushort)uVar6;
            _DAT_00318060 = _DAT_00000128 - 1;
          }
          else {
            uVar6 = (uint)DAT_0000010a;
            if ((uVar6 == 0) && (uVar6 = (uint)_DAT_00000128, 1 < uVar6)) {
              _DAT_00318060 = (uint)(_DAT_0000012a >> 3);
              DAT_00000135 = cVar1;
            }
          }
          in_stack_00000108 = &DAT_00200e90;
          if (_DAT_00200e90 != 0) {
            if ((DAT_0000010a != 0) && (DAT_00000131 < 6)) {
              func_0x00001626(0xf4);
              DAT_00000131 = (byte)(uVar5 << 1);
              iVar8 = extraout_r3_01;
              uVar11 = extraout_d7_01;
            }
            uVar6 = (uint)_DAT_00200e90;
            _DAT_00000124 = _DAT_00000124 + uVar6;
          }
          _DAT_00318200 = (uint)DAT_00000102;
          iVar4 = _DAT_00318204;
        }
        VectorShiftLeft(uVar11,0x3c,0x40,1);
        *(short *)(in_stack_00000108 + 6) = (short)iVar4;
        uVar3 = uVar6;
      } while( true );
    }
  }
  else {
    SUB_00000004 = *(byte *)(param_1 + 0x14);
  }
  uVar6 = param_3 * 8;
  *(undefined2 *)(param_3 + 0x26) = *(undefined2 *)(uVar3 + 0x32);
  *(char *)(int)*(char *)(in_stack_000000a4 + param_4) = *(char *)(in_stack_000000a4 + param_4);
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
  DAT_46207c22 = (char)*(undefined2 *)(((uint)((int)puVar9 >> 1) >> 0x15) + 0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

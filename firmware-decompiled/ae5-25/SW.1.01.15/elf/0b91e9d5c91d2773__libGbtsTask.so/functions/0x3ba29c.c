// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ba29c
// 地址：0x3ba29c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003ba5e2) */
/* WARNING: Removing unreachable block (ram,0x003ba5ea) */
/* WARNING: Removing unreachable block (ram,0x003ba5f0) */
/* WARNING: Removing unreachable block (ram,0x003ba5f8) */
/* WARNING: Removing unreachable block (ram,0x003ba61a) */
/* WARNING: Removing unreachable block (ram,0x003ba610) */
/* WARNING: Removing unreachable block (ram,0x003ba618) */
/* WARNING: Removing unreachable block (ram,0x003ba61e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ba29c(uint param_1,undefined4 param_2,int param_3,int param_4)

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
  char *pcVar10;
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
    _DAT_204af400 = FUN_003b9fd2();
    _DAT_200f0100 = _DAT_204af400;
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
      _DAT_7720b2c4 = (undefined2)uVar6;
      if ((uVar6 & 0xffff) < 2) {
        _DAT_7720b2c4 = 2;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (*unaff_lr)(0x49,uVar6,(int)puVar9 >> 0x1c);
    *puVar9 = 0x3ba3e8;
    *(undefined4 *)(&uStack00000188 + unaff_r6) = 0x3ba3e8;
    DAT_e8bd4621 = (char)*(undefined2 *)(((uint)((int)puVar9 >> 1) >> 0x15) + 0x1a);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(unaff_r7 * 2) = (short)param_1;
  iVar8 = (unaff_r6 >> 0xf) * 0x80;
  *(short *)(unaff_r6 + 0x24) = (short)(uVar2 - 0xfa >> 1);
  pcVar10 = (char *)(int)(char)in_stack_00000118[unaff_r6 + iVar8];
  *(undefined2 *)(pcVar10 + 0x26) = unaff_r5;
  *(undefined2 *)((int)pcVar10 * 2) = 0x50;
  uVar5 = (int)in_stack_00000118 << 0x17;
  uVar6 = unaff_r4 + 0x68U >> 0x19;
  do {
    iVar3 = (int)pcVar10 * 0x80000;
    uVar7 = *(undefined4 *)(iVar3 + 0x50);
    if (((uint)pcVar10 & 0x2000) == 0) {
      *(int *)(uVar6 + 4) = iVar8 + -0xf7;
      iVar8 = *(int *)(pcVar10 + 0x14);
      _DAT_76f884b9 = 0xf4;
      cVar1 = (char)in_stack_00000118 + '\b';
      _DAT_76f884bd = uVar6 - 0xe0;
      _DAT_76f884c1 = in_stack_00000118;
      *(short *)(uVar6 - 0xda) = (short)uVar7;
                    /* WARNING: Read-only address (ram,0x00318060) is written */
                    /* WARNING: Read-only address (ram,0x00318200) is written */
      uVar4 = 0;
      if (DAT_00000136 != '\0') {
        DAT_00000136 = -0x3b;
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
        uVar4 = FUN_00356a54(1);
        iVar8 = extraout_r3_01;
        in_d7 = extraout_d7_01;
      }
      if (_DAT_0e900030 << 0x14 < 0) {
        uVar2 = FUN_002ee42e();
        if (DAT_f8842002 == '\0') {
          _DAT_0000012e = uVar2;
          DAT_f8842002 = cVar1;
        }
        uVar6 = (uint)uVar2 - (uint)_DAT_0000012e & 0xffff;
        iVar8 = extraout_r3;
        in_d7 = extraout_d7;
        if (iRam76f884c5 * 0x10000000 < 0) {
          if ((uint)_DAT_00000128 << 5 <= uVar6) goto LAB_003ba45c;
        }
        else if (0xf < uVar6) {
LAB_003ba45c:
          _DAT_00000124 = _DAT_00000124 + 4;
          _DAT_0000012e = uVar2;
        }
      }
      pcVar10 = "CfmMsgSend";
      if (_DAT_0000012a == 0) {
        uVar5 = (uint)_DAT_00000128 << 3;
        _DAT_0000012a = (ushort)uVar5;
        s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318058._8_4_ = _DAT_00000128 - 1;
      }
      else {
        uVar5 = (uint)DAT_0000010a;
        if ((uVar5 == 0) && (uVar5 = (uint)_DAT_00000128, 1 < uVar5)) {
          s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318058._8_4_ = ZEXT24(_DAT_0000012a >> 3);
          DAT_00000135 = cVar1;
        }
      }
      in_stack_00000118 = &DAT_08f40020;
      if (_DAT_08f40020 != 0) {
        if ((DAT_0000010a != 0) && (DAT_00000131 < 6)) {
          FUN_00312b44(0xf4);
          DAT_00000131 = (byte)(uVar4 << 1);
          iVar8 = extraout_r3_00;
          in_d7 = extraout_d7_00;
        }
        uVar5 = (uint)_DAT_08f40020;
        _DAT_00000124 = _DAT_00000124 + uVar5;
      }
      s_GocBtCmReconnect_result__x_hciEr_003181d4._44_4_ = ZEXT14(DAT_00000102);
      iVar3._0_1_ = 'l';
      iVar3._1_1_ = 'C';
      iVar3._2_1_ = 'o';
      iVar3._3_1_ = 'n';
                    /* WARNING (jumptable): Read-only address (ram,0x00318200) is written */
                    /* WARNING: Read-only address (ram,0x00318200) is written */
    }
    VectorShiftLeft(in_d7,0x3c,0x40,1);
    *(short *)(in_stack_00000118 + 6) = (short)iVar3;
    uVar6 = uVar5;
  } while( true );
}

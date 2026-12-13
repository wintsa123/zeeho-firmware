// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0039d7fa
// 地址：0x39d7fa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

ulonglong FUN_0039d7fa(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *extraout_r12;
  undefined4 unaff_lr;
  undefined1 uStack00000078;
  uint in_stack_000000a4;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;

  if (param_1 == 1) {
                    /* WARNING: Read-only address (ram,0x00318000) is written */
    s_CsrBtCmConnectAcceptCfmMsgSend_00317fec._20_4_ = unaff_r5;
    *(char *)(unaff_r6 + 0xd) = (char)((int)unaff_r4 >> 0x1f);
    bVar1 = *(byte *)(unaff_r6 + 3);
    uVar3 = *unaff_r5;
    *(char *)((int)unaff_r4 + bVar1 + 4) = (char)uVar3;
    return (ulonglong)CONCAT14(bVar1,uVar3);
  }
  s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318058[0x3c] = -0x50;
  s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318058[0x3d] = '\0';
  s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318058[0x3e] = '\0';
  s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318058[0x3f] = '\0';
                    /* WARNING: Read-only address (ram,0x00318094) is written */
  if (DAT_c4002008 == '\x01') {
    DAT_c4002008 = 0;
    uVar2 = FUN_003110b2();
    *extraout_r12 = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r7 + 0xb) = (char)unaff_r4;
  *unaff_r4 = (unaff_r6 & 0x3fff) * 0x40 + 0xf7;
  unaff_r4[1] = in_stack_000000a4 >> 0x10;
  unaff_r4[2] = (int)&uStack00000078;
  unaff_r4[3] = (int)unaff_r4;
  unaff_r4[4] = unaff_r6 << 0x12;
  unaff_r4[5] = unaff_r6;
  unaff_r4[6] = unaff_r7;
  *(char *)(unaff_r7 + 0xb) = (char)unaff_r6;
  *(char *)(unaff_r6 + 3) = (char)unaff_r7;
  *(char *)(unaff_r7 + 0xb) = (char)unaff_r6;
  return CONCAT44(unaff_lr,unaff_r4);
}

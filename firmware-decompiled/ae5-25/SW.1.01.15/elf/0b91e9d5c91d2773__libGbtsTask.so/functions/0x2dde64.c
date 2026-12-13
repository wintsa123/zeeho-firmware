// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_002dde64
// 地址：0x2dde64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_002dde64(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 extraout_r3;
  undefined4 unaff_r6;
  undefined1 *unaff_r10;
  longlong lVar6;

  puVar5 = (undefined4 *)FUN_003ffe66();
  *puVar5 = extraout_r3;
  puVar5[1] = unaff_r6;
  puVar1 = (undefined1 *)0x3f8;
  puVar2 = (undefined1 *)0x400;
  puVar3 = (undefined1 *)0x408;
  puVar4 = (undefined1 *)0x410;
  lVar6 = 8;
  while( true ) {
    *unaff_r10 = *puVar1;
    unaff_r10[1] = *puVar2;
    unaff_r10[2] = *puVar3;
    unaff_r10[3] = *puVar4;
    unaff_r10 = unaff_r10 + 4;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00031012、FUN_00033476、FUN_00015ece、FUN_0003cd9c，使用字符串 "-Service"，并访问全局量 DAT_0007acf8，根据条件分支处理。
// 名称：FUN_00038404
// 地址：0x38404
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00038332) */
/* WARNING: Removing unreachable block (ram,0x00038338) */
/* WARNING: Removing unreachable block (ram,0x0003833a) */
/* WARNING: Removing unreachable block (ram,0x00038340) */
/* WARNING: Removing unreachable block (ram,0x00038348) */
/* WARNING: Removing unreachable block (ram,0x00038380) */
/* WARNING: Removing unreachable block (ram,0x0003839c) */
/* WARNING: Removing unreachable block (ram,0x0003834c) */
/* WARNING: Removing unreachable block (ram,0x00038350) */
/* WARNING: Removing unreachable block (ram,0x00038354) */
/* WARNING: Removing unreachable block (ram,0x00038356) */
/* WARNING: Removing unreachable block (ram,0x00038358) */
/* WARNING: Removing unreachable block (ram,0x000383d6) */
/* WARNING: Removing unreachable block (ram,0x000383da) */
/* WARNING: Removing unreachable block (ram,0x0003835c) */
/* WARNING: Removing unreachable block (ram,0x00038360) */
/* WARNING: Removing unreachable block (ram,0x0003836a) */
/* WARNING: Removing unreachable block (ram,0x00038370) */
/* WARNING: Removing unreachable block (ram,0x00038376) */
/* WARNING: Removing unreachable block (ram,0x0003837a) */
/* WARNING: Removing unreachable block (ram,0x000383a4) */
/* WARNING: Removing unreachable block (ram,0x00038386) */
/* WARNING: Removing unreachable block (ram,0x00038390) */
/* WARNING: Removing unreachable block (ram,0x000383aa) */
/* WARNING: Removing unreachable block (ram,0x000383b0) */
/* WARNING: Removing unreachable block (ram,0x000383b6) */
/* WARNING: Removing unreachable block (ram,0x000383cc) */
/* WARNING: Removing unreachable block (ram,0x000383d2) */

void FUN_00038404(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  uint uVar5;
  int *piVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  char *pcVar7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar8;
  undefined4 unaff_lr;

  if (((*(int *)(param_1 + 0x1c) == 0) && (*(char *)(param_1 + 0x4a) == '\0')) &&
     (iVar3 = FUN_00031012(*(undefined4 *)(param_1 + 0x20)), iVar3 == 0)) {
    return;
  }
  if (param_3 == 1) {
    uVar5 = (uint)(DAT_0007acf8 == 0);
    DAT_0007acf8 = DAT_0007acf8 + 1;
  }
  else {
    DAT_0007acf8 = DAT_0007acf8 + -1;
    uVar5 = 0;
  }
  if (DAT_0007ad10 != 0) {
    if (param_3 == 0) {
      pcVar7 = "-Service";
    }
    else {
      pcVar7 = "+Service";
    }
    uVar8 = *(undefined4 *)(param_1 + 0x20);
    uVar1 = FUN_00033476(*(undefined2 *)(param_1 + 6));
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 == -2) {
      puVar2 = &DAT_0004f999;
    }
    else if (iVar3 == -4) {
      puVar2 = &DAT_0004f99c;
    }
    else if (iVar3 == -6) {
      puVar2 = &DAT_0004f9a0;
    }
    else if (iVar3 == 0) {
      puVar2 = &DAT_0004f9a4;
    }
    else {
      puVar2 = (undefined *)FUN_00015ece(&DAT_0007ad20);
    }
    FUN_0003cd9c(0,"%s: %##s  (%s)  (%s)  Client(%d)[%s]",pcVar7,uVar8,uVar1,puVar2,
                 *(undefined4 *)(param_2 + 0xc),param_2 + 0x10);
  }
  uVar1 = 0;
  puVar2 = &DAT_0007ad20;
  piVar6 = DAT_0007ace0;
  if (DAT_0007ace0 == (int *)0x0) {
    if (DAT_0007ad10 != 0) {
      FUN_0003cd9c(0,"<None>");
      return;
    }
  }
  else {
    do {
      if (piVar6[1] != 0) {
        for (piVar4 = DAT_0007ace0; (piVar4 != (int *)0x0 && (piVar4 != piVar6));
            piVar4 = (int *)*piVar4) {
          if ((int *)piVar6[1] == piVar4) goto LAB_00038306;
        }
      }
      FUN_00035b96(piVar6);
LAB_00038306:
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    if (DAT_0007ad10 != 0) {
      FUN_0003cd9c(0,"--- MCAST RECORDS COUNT[%d] MCAST QUESTIONS COUNT[%d] ---",DAT_0007ace4,
                   DAT_0007ace8,puVar2,uVar5,uVar1,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                   unaff_r9,unaff_lr);
    }
    DAT_0007ace4 = 0;
    DAT_0007ace8 = 0;
  }
  return;
}

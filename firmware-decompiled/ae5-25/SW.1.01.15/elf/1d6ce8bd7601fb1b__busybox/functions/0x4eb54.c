// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005665c、FUN_00057430、FUN_0001b5f0、FUN_00055bcc、FUN_0009555e，使用字符串 "trap -- %s %s "，并访问全局量 DAT_000d9a5c，根据条件分支处理。
// 名称：FUN_0004eb54
// 地址：0x4eb54
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004eb54(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *piVar8;

  iVar3 = DAT_000d9a5c;
  FUN_0005665c(DAT_000d9a5c + 0x3c);
  puVar7 = DAT_000d9ac0;
  pcVar6 = (char *)*DAT_000d9ac0;
  if (pcVar6 == (char *)0x0) {
    iVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x1d4) + iVar5 * 4) != 0) {
        uVar1 = FUN_00057430();
        uVar2 = FUN_0001b5f0(iVar5);
        FUN_00055bcc("trap -- %s %s\n",uVar1,uVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x41);
    uVar1 = 0;
  }
  else {
    pcVar4 = (char *)0x0;
    if (DAT_000d9ac0[1] != 0) {
      iVar3 = FUN_0009555e(pcVar6);
      if (iVar3 == 0) {
        puVar7 = puVar7 + 1;
        pcVar4 = pcVar6;
      }
      else {
        pcVar4 = (char *)0x0;
      }
    }
    piVar8 = puVar7 + -1;
    uVar1 = 0;
    while( true ) {
      piVar8 = piVar8 + 1;
      if (*piVar8 == 0) break;
      iVar3 = FUN_0001b60c();
      if (iVar3 < 0) {
        uVar1 = 1;
        FUN_000955c8("%s: invalid signal specification",*piVar8);
      }
      else {
        *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
        if (pcVar4 != (char *)0x0) {
          if (*pcVar4 == '-') {
            if (pcVar4[1] == '\0') {
              pcVar4 = (char *)0x0;
              goto LAB_0004ec0a;
            }
LAB_0004ebf6:
            *(undefined1 *)(DAT_000d9a5c + 0xcc) = 1;
          }
          else if (*pcVar4 != '\0') goto LAB_0004ebf6;
          pcVar4 = (char *)FUN_00097514(pcVar4);
        }
LAB_0004ec0a:
        iVar5 = DAT_000d9a5c + iVar3 * 4;
        FUN_0008603c(*(undefined4 *)(iVar5 + 0xd0));
        *(char **)(iVar5 + 0xd0) = pcVar4;
        if (iVar3 != 0) {
          FUN_0005528c(iVar3);
        }
        FUN_0005551c();
      }
    }
  }
  return uVar1;
}

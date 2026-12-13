// 功能：启用 store。
// 名称：enable_store
// 地址：0xc05df270
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 enable_store(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int aiStack_24 [2];

  iVar9 = *(int *)(param_1 + 0x4c);
  aiStack_24[0] = 0;
  iVar8 = *(int *)(iVar9 + 0xc);
  if (iVar8 == 0) {
    return 0xffffffed;
  }
  mutex_lock(iVar9 + 0x1c);
  sscanf(param_3,"%d",aiStack_24);
  if (aiStack_24[0] == 0) {
    if (*(char *)(iVar9 + 0x14) != '\0') {
      android_disable(iVar9);
      for (piVar6 = *(int **)(iVar9 + 4); (int *)(iVar9 + 4) != piVar6; piVar6 = (int *)*piVar6) {
        if ((code *)piVar6[5] != (code *)0x0) {
          (*(code *)piVar6[5])(piVar6 + -5);
        }
      }
      *(undefined1 *)(iVar9 + 0x14) = 0;
      goto LAB_c05df2d2;
    }
    pcVar5 = "disabled";
  }
  else {
    pcVar5 = "enabled";
    if (*(char *)(iVar9 + 0x14) == '\0') {
      printk(&DAT_c077911c,0x18d1,1,"unknown","headunit","0123456789ABCDEF");
      uVar4 = DAT_c082ab50;
      uVar3 = DAT_c082ab4a;
      uVar2 = DAT_c082ab49;
      uVar1 = DAT_c082ab48;
      *(undefined2 *)(iVar8 + 0x2d) = 0x18d1;
      *(undefined2 *)(iVar8 + 0x2f) = 1;
      *(undefined2 *)(iVar8 + 0x31) = uVar4;
      *(undefined1 *)(iVar8 + 0x29) = uVar1;
      *(undefined1 *)(iVar8 + 0x2a) = uVar2;
      *(undefined1 *)(iVar8 + 0x2b) = uVar3;
      for (puVar7 = *(undefined4 **)(iVar9 + 4); puVar7 != (undefined4 *)(iVar9 + 4);
          puVar7 = (undefined4 *)*puVar7) {
        if ((code *)puVar7[4] != (code *)0x0) {
          (*(code *)puVar7[4])(puVar7 + -5);
        }
      }
      android_enable(iVar9);
      *(undefined1 *)(iVar9 + 0x14) = 1;
      goto LAB_c05df2d2;
    }
  }
  printk(&DAT_c0779154,pcVar5);
LAB_c05df2d2:
  mutex_unlock(iVar9 + 0x1c);
  return param_4;
}

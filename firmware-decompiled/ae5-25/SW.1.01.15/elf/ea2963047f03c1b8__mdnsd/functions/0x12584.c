// 功能：内部函数：中止执行流程或报告断言失败；调用 calloc、strdup、FUN_00011a68、strncpy、strcmp，使用字符串 "m != NULL"，并访问全局量 LAB_0001267a，根据条件分支处理。
// 名称：FUN_00012584
// 地址：0x12584
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00012584(int param_1,short *param_2,int param_3,char *param_4,undefined4 param_5)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint __line;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  if (param_1 == 0) {
    __line = 0x35c;
    pcVar1 = "m != NULL";
  }
  else if (param_2 == (short *)0x0) {
    __line = 0x35d;
    pcVar1 = "intfAddr != NULL";
  }
  else if (param_3 == 0) {
    __line = 0x35f;
    pcVar1 = "intfMask != NULL";
  }
  else {
    puVar2 = calloc(1,0x1614);
    if (puVar2 == (undefined4 *)0x0) {
      __line = 0x363;
    }
    else {
      puVar6 = puVar2 + 0x580;
      pcVar1 = strdup(param_4);
      *puVar6 = pcVar1;
      if (pcVar1 != (char *)0x0) {
        FUN_00011a68(param_2,puVar2 + 0x561,0);
        FUN_00011a68(param_3,puVar2 + 0x566,0);
        strncpy((char *)((int)puVar2 + 0x15b2),param_4,0x40);
        *(undefined1 *)((int)puVar2 + 0x15f1) = 0;
        *(undefined1 *)((int)puVar2 + 0x15f2) = *(undefined1 *)(param_1 + 9);
        *(undefined1 *)((int)puVar2 + 0x15f3) = 1;
        pcVar1 = (char *)*puVar6;
        if (pcVar1 != (char *)0x0) {
          puVar2[0x582] = param_5;
          puVar2[0x583] = 0xffffffff;
          puVar2[0x584] = 0xffffffff;
          for (puVar5 = *(undefined4 **)(param_1 + 0x2178); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)*puVar5) {
            iVar3 = strcmp((char *)puVar5[0x580],pcVar1);
            if (iVar3 == 0) goto LAB_0001267a;
          }
          puVar5 = puVar2;
LAB_0001267a:
          puVar2[0x560] = puVar5;
          puVar4 = puVar5 + 0x583;
          if (((puVar5[0x583] == -1) && (*param_2 == 2)) ||
             ((puVar4 = puVar5 + 0x584, puVar5[0x584] == -1 && (*param_2 == 10)))) {
            iVar3 = FUN_00012020(param_2,0xe914,param_5,puVar4);
          }
          else {
            iVar3 = 0;
          }
          *(undefined2 *)(puVar2 + 0x57e) = 0x100;
          if ((iVar3 == 0) && (iVar3 = FUN_0002230c(param_1,puVar2,0), iVar3 == 0)) {
            DAT_0007ab70 = DAT_0007ab70 + 1;
            if (0 < DAT_0007ab7c) {
              fprintf(stderr,"Registered interface %s\n",(char *)*puVar6);
            }
          }
          else {
            FUN_000124fa(puVar2);
          }
          return iVar3;
        }
        __line = 0x379;
        pcVar1 = "intf->intfName != NULL";
        goto LAB_000125a0;
      }
      __line = 0x369;
    }
    pcVar1 = "0";
  }
LAB_000125a0:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar1,"mDNSPosix.c",__line,"SetupOneInterface");
}

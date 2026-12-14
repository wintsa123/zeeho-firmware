// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014b68、strcmp、FUN_00017cdc、p，使用字符串 "<6>init: processing action %p (%s) "，并访问全局量 LAB_000131fe，根据条件分支处理。
// 名称：FUN_000131bc
// 地址：0x131bc
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000131bc(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *__s1;
  int iVar6;

  piVar5 = (int *)0x0;
  iVar6 = 0;
  do {
    if (iVar6 != 0) {
      piVar5 = (int *)*piVar5;
      goto LAB_000131fe;
    }
    do {
      iVar6 = FUN_00014b68();
      if (iVar6 == 0) {
        return;
      }
      __s1 = *(char **)(iVar6 + 0x1c);
      iVar3 = strcmp(__s1,param_1);
      iVar1 = DAT_0002c480;
      if (iVar3 != 0) {
        iVar3 = iVar6 + 8;
        if (iVar3 == *(int *)(iVar6 + 8)) {
          iVar2 = iVar3;
          *(int *)(iVar6 + 8) = DAT_0002c480;
          DAT_0002c480 = iVar2;
          *(int **)(iVar6 + 0xc) = &DAT_0002c480;
          *(int *)(iVar1 + 4) = iVar3;
        }
        return;
      }
      FUN_00017cdc(6,"<6>init: processing action %p (%s)\n",iVar6,__s1);
      piVar5 = *(int **)(iVar6 + 0x20);
LAB_000131fe:
    } while ((piVar5 == (int *)0x0) || (piVar5 == (int *)(iVar6 + 0x20)));
    uVar4 = (*(code *)piVar5[2])(piVar5[3],piVar5 + 4);
    FUN_00017cdc(6,"<6>init: command \'%s\' r=%d\n",piVar5[4],uVar4);
  } while( true );
}

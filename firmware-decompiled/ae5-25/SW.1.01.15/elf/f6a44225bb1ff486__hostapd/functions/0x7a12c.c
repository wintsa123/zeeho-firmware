// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00079824、memcmp、strcmp，操作全局量 LAB_0007a146、LAB_0007a188，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007a12c
// 地址：0x7a12c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0007a12c(int param_1,int param_2,char *param_3,int *param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  int iVar1;
  char *__s2;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x454);
  do {
    if (piVar4 == (int *)0x0) {
      uVar3 = 0;
LAB_0007a146:
      iVar1 = *(int *)(param_1 + 0x124);
      uVar2 = *(undefined4 *)(param_1 + 300);
LAB_0007a188:
      if (param_4 != (int *)0x0) {
        *param_4 = (int)piVar4;
      }
      *param_5 = uVar2;
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = uVar3;
      }
      return iVar1;
    }
    iVar1 = FUN_00079824(piVar4 + 3);
    if ((iVar1 != 0) || (iVar1 = memcmp(piVar4 + 3,(void *)(param_2 + 8),6), iVar1 == 0)) {
      __s2 = (char *)piVar4[2];
      if (param_3 != (char *)0x0) {
        if (__s2 == (char *)0x0) goto LAB_0007a16e;
        __s2 = (char *)strcmp(param_3,__s2);
      }
      if (__s2 == (char *)0x0) {
        iVar1 = piVar4[1];
        uVar2 = piVar4[6];
        if (*(int *)(param_1 + 0x4bc) << 0x1f < 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = piVar4[7];
        }
        if (iVar1 == 0) goto LAB_0007a146;
        goto LAB_0007a188;
      }
    }
LAB_0007a16e:
    piVar4 = (int *)*piVar4;
  } while( true );
}

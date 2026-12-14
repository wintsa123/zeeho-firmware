// 功能：内部函数：作为内部辅助例程执行数据处理；调用 putc，操作全局量 LAB_00016a86、LAB_0001692a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000168b8
// 地址：0x168b8
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_000168b8(int *param_1,FILE *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar3 = (int *)param_1[0x22];
  if (piVar3 == (int *)0x0) {
    iVar4 = 0;
    iVar5 = 0;
    if (param_4 == 4) {
      do {
        putc(iVar4,param_2);
        putc(iVar4,param_2);
        iVar5 = iVar4 + 1;
        putc(iVar4,param_2);
        putc(0,param_2);
        iVar4 = iVar5;
      } while (iVar5 != 0x100);
    }
    else {
      do {
        putc(iVar5,param_2);
        putc(iVar5,param_2);
        iVar4 = iVar5 + 1;
        putc(iVar5,param_2);
        iVar5 = iVar4;
      } while (iVar4 != 0x100);
    }
    if (param_3 == 0x100) {
      return;
    }
    iVar4 = 0x100;
  }
  else {
    iVar4 = param_1[0x21];
    if (param_1[0x1e] == 3) {
      if (iVar4 < 1) goto LAB_00016a86;
      iVar5 = 0;
      if (param_4 == 4) {
        do {
          putc((uint)*(byte *)(piVar3[2] + iVar5),param_2);
          putc((uint)*(byte *)(piVar3[1] + iVar5),param_2);
          pbVar1 = (byte *)(*piVar3 + iVar5);
          iVar5 = iVar5 + 1;
          putc((uint)*pbVar1,param_2);
          putc(0,param_2);
        } while (iVar4 != iVar5);
      }
      else {
        do {
          putc((uint)*(byte *)(piVar3[2] + iVar5),param_2);
          putc((uint)*(byte *)(piVar3[1] + iVar5),param_2);
          pbVar1 = (byte *)(*piVar3 + iVar5);
          iVar5 = iVar5 + 1;
          putc((uint)*pbVar1,param_2);
        } while (iVar4 != iVar5);
      }
    }
    else {
      if (iVar4 < 1) {
LAB_00016a86:
        iVar4 = 0;
        goto LAB_0001692a;
      }
      iVar5 = 0;
      if (param_4 == 4) {
        do {
          putc((uint)*(byte *)(*piVar3 + iVar5),param_2);
          putc((uint)*(byte *)(*piVar3 + iVar5),param_2);
          pbVar1 = (byte *)(*piVar3 + iVar5);
          iVar5 = iVar5 + 1;
          putc((uint)*pbVar1,param_2);
          putc(0,param_2);
        } while (iVar4 != iVar5);
      }
      else {
        do {
          putc((uint)*(byte *)(*piVar3 + iVar5),param_2);
          putc((uint)*(byte *)(*piVar3 + iVar5),param_2);
          pbVar1 = (byte *)(*piVar3 + iVar5);
          iVar5 = iVar5 + 1;
          putc((uint)*pbVar1,param_2);
        } while (iVar4 != iVar5);
      }
    }
    if (iVar4 <= param_3) goto LAB_0001692a;
  }
  puVar2 = (undefined4 *)*param_1;
  puVar2[5] = 0x3ff;
  puVar2[6] = iVar4;
  (*(code *)*puVar2)(param_1);
LAB_0001692a:
  if (iVar4 < param_3) {
    if (param_4 == 4) {
      do {
        putc(0,param_2);
        iVar4 = iVar4 + 1;
        putc(0,param_2);
        putc(0,param_2);
        putc(0,param_2);
      } while (param_3 != iVar4);
    }
    else {
      do {
        putc(0,param_2);
        iVar4 = iVar4 + 1;
        putc(0,param_2);
        putc(0,param_2);
      } while (param_3 != iVar4);
    }
  }
  return;
}

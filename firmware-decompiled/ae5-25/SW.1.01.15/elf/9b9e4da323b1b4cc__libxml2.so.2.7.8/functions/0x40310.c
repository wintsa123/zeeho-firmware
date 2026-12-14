// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00040268，使用字符串 "allocating namespace map"，并访问全局量 LAB_0004033a，根据条件分支处理。
// 名称：FUN_00040310
// 地址：0x40310
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_00040310(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(*xmlMalloc)(0xc);
    if (piVar5 == (int *)0x0) {
      pcVar1 = "allocating namespace map";
      goto LAB_0004033a;
    }
    piVar5[0] = 0;
    piVar5[1] = 0;
    piVar5[1] = 0;
    piVar5[2] = 0;
    *param_1 = piVar5;
  }
  piVar4 = (int *)piVar5[2];
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(*xmlMalloc)(0x18);
    if (piVar4 == (int *)0x0) {
      pcVar1 = "allocating namespace map item";
LAB_0004033a:
      FUN_00040268(pcVar1);
      return (int *)0x0;
    }
  }
  else {
    piVar5[2] = *piVar4;
  }
  *piVar4 = 0;
  piVar4[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar4[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4[4] = 0;
  piVar4[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar2 = *piVar5;
  if (iVar2 == 0) {
    *piVar5 = (int)piVar4;
  }
  else {
    if (param_2 != -1) {
      *(int **)(iVar2 + 4) = piVar4;
      *piVar4 = iVar2;
      *piVar5 = (int)piVar4;
      goto LAB_00040374;
    }
    puVar3 = (undefined4 *)piVar5[1];
    piVar4[1] = (int)puVar3;
    *puVar3 = piVar4;
  }
  piVar5[1] = (int)piVar4;
LAB_00040374:
  piVar4[4] = -1;
  piVar4[2] = param_3;
  piVar4[3] = param_4;
  piVar4[5] = param_5;
  return piVar4;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008c040，操作全局量 LAB_0008c0dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008c08c
// 地址：0x8c08c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c08c(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (param_3 != 0 && param_2 != 0) {
    piVar3 = *(int **)(param_3 + 0x20);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
    piVar1 = (int *)0x0;
    for (; piVar2 = piVar1, piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      while( true ) {
        piVar1 = (int *)FUN_0008c040(param_1);
        if (piVar1 == (int *)0x0) {
          return 0xffffffff;
        }
        piVar1[1] = piVar3[1];
        if (piVar2 != (int *)0x0) break;
        piVar3 = (int *)*piVar3;
        *(int **)(param_2 + 0x20) = piVar1;
        piVar2 = piVar1;
        if (piVar3 == (int *)0x0) goto LAB_0008c0dc;
      }
      *piVar2 = (int)piVar1;
    }
LAB_0008c0dc:
    piVar1 = (int *)*(int *)(param_2 + 0x24);
    while (piVar1 != (int *)0x0) {
      iVar4 = *piVar1;
      (*xmlFree)(piVar1);
      piVar1 = (int *)iVar4;
    }
    if (*(int *)(param_3 + 0x24) == 0) {
      *(undefined4 *)(param_2 + 0x24) = 0;
      return 0;
    }
    iVar4 = FUN_0008c040(param_1);
    *(int *)(param_2 + 0x24) = iVar4;
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
      return 0;
    }
  }
  return 0xffffffff;
}

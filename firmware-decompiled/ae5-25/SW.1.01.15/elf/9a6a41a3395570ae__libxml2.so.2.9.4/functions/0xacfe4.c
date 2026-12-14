// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDocGetRootElement、FUN_000abcac、memcpy，使用字符串 "allocating states "，并访问全局量 LAB_000ad0a4，根据条件分支处理。
// 名称：FUN_000acfe4
// 地址：0xacfe4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_000acfe4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int aiStack_74 [22];

  if (param_2 == 0) {
    iVar2 = xmlDocGetRootElement(*(undefined4 *)(param_1 + 0x18));
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    iVar6 = 0;
  }
  else {
    iVar5 = *(int *)(param_2 + 0x2c);
    if (iVar5 == 0) {
      iVar2 = 0;
      iVar6 = 0;
    }
    else {
      iVar1 = 1;
      do {
        iVar6 = iVar1;
        if (iVar6 + -1 < 0x14) {
          aiStack_74[iVar6] = iVar5;
        }
        iVar5 = *(int *)(iVar5 + 0x18);
        iVar2 = 0;
        iVar1 = iVar6 + 1;
      } while (iVar5 != 0);
    }
  }
  piVar4 = *(int **)(param_1 + 0x44);
  if ((piVar4 == (int *)0x0) || (*piVar4 < 1)) {
    piVar4 = (int *)(*xmlMalloc)(0x20);
    if (piVar4 == (int *)0x0) {
      FUN_000abcac(param_1,"allocating states\n");
      return (int *)0x0;
    }
    *piVar4 = 0;
    piVar4[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar4[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar4[4] = 0;
    piVar4[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar4[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar4[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar4[5] = 0;
    piVar4[6] = 0;
    if (param_2 != 0) goto LAB_000ad0a4;
LAB_000ad03e:
    *piVar4 = *(int *)(param_1 + 0x18);
    piVar4[1] = iVar2;
    piVar4[2] = 0;
    if (iVar6 == 0) goto LAB_000ad070;
    iVar2 = piVar4[7];
  }
  else {
    iVar5 = *piVar4 + -1;
    *piVar4 = iVar5;
    piVar4 = *(int **)(piVar4[2] + iVar5 * 4);
    piVar4[5] = 0;
    piVar4[6] = 0;
    if (param_2 == 0) goto LAB_000ad03e;
LAB_000ad0a4:
    iVar2 = *(int *)(param_2 + 0xc);
    *piVar4 = param_2;
    piVar4[1] = iVar2;
    piVar4[2] = 0;
    if (iVar6 == 0) goto LAB_000ad070;
    iVar2 = piVar4[7];
  }
  if (iVar2 == 0) {
    iVar2 = iVar6;
    if (iVar6 < 4) {
      iVar2 = 4;
    }
    piVar4[3] = iVar2;
    iVar2 = (*xmlMalloc)(iVar2 << 2);
    piVar4[7] = iVar2;
    if (iVar2 == 0) {
      FUN_000abcac(param_1,"allocating states\n");
      return piVar4;
    }
LAB_000ad058:
    piVar4[2] = iVar6;
  }
  else {
    if (iVar6 <= piVar4[3]) goto LAB_000ad058;
    iVar2 = (*xmlRealloc)(iVar2,iVar6 << 2);
    if (iVar2 == 0) {
      FUN_000abcac(param_1,"allocating states\n");
      return piVar4;
    }
    piVar4[7] = iVar2;
    piVar4[3] = iVar6;
    piVar4[2] = iVar6;
  }
  if (iVar6 < 0x14) {
    memcpy((void *)piVar4[7],aiStack_74 + 1,iVar6 << 2);
    iVar6 = piVar4[2];
  }
  else {
    iVar2 = *(int *)(param_2 + 0x2c);
    if (iVar2 != 0) {
      piVar3 = (int *)(piVar4[7] + -4);
      do {
        piVar3 = piVar3 + 1;
        *piVar3 = iVar2;
        iVar2 = *(int *)(iVar2 + 0x18);
      } while (iVar2 != 0);
    }
  }
LAB_000ad070:
  piVar4[4] = iVar6;
  return piVar4;
}

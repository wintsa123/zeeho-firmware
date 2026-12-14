// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、CsrMblkDestroy、__stack_chk_fail，操作全局量 LAB_002765fe、LAB_00276620，根据条件分支处理，包含循环遍历。
// 名称：FUN_002765b8
// 地址：0x2765b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002765b8(int param_1,uint param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  void *__s;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  uVar6 = 0;
  uVar4 = (uint)*(byte *)(param_1 + 0x4e);
  piVar3 = *(int **)(param_1 + 0x2c);
  piVar5 = (int *)(param_1 + 0x2c);
  if (*(int **)(param_1 + 0x2c) == (int *)0x0) goto LAB_002765fe;
  while (piVar2 = piVar3, uVar4 != param_2) {
    while( true ) {
      uVar4 = uVar4 + 1 & 0x3f;
      piVar3 = (int *)*piVar2;
      piVar5 = piVar2;
      if ((int *)*piVar2 != (int *)0x0) break;
LAB_002765fe:
      __s = (void *)CsrPmemAlloc(0x14);
      piVar2 = memset(__s,0,0x14);
      *(undefined2 *)(piVar2 + 2) = 1;
      *(char *)((int)piVar2 + 0xd) = (char)uVar4;
      *piVar5 = (int)piVar2;
      if (param_2 == uVar4) goto LAB_00276620;
      uVar6 = 1;
    }
  }
LAB_00276620:
  if (*(byte *)((int)piVar2 + 0xd) == param_2) {
    CsrMblkDestroy(piVar2[1]);
    *(undefined1 *)(piVar2 + 3) = param_3;
    *(undefined2 *)(piVar2 + 2) = 4;
    piVar2[1] = param_4;
    if (*piVar2 == 0) {
      *(char *)(param_1 + 0x4f) = (char)param_2;
    }
    else {
      for (piVar3 = *(int **)(param_1 + 0x2c); piVar3 != piVar2; piVar3 = (int *)*piVar3) {
        if (*(short *)(piVar3 + 2) == 2) {
          *(undefined2 *)(piVar3 + 2) = 1;
          uVar6 = 1;
        }
      }
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

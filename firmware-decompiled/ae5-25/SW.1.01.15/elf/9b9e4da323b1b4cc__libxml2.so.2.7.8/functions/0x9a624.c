// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_0009a66e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009a624
// 地址：0x9a624
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_0009a624(int *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *__dest;

  piVar3 = (int *)*param_1;
  iVar4 = 0;
  while (piVar3 != (int *)0x0) {
    if ((int)param_3 < piVar3[2] - piVar3[1]) goto LAB_0009a66e;
    piVar1 = piVar3 + 3;
    piVar3 = (int *)*piVar3;
    if (iVar4 < *piVar1) {
      iVar4 = *piVar1;
    }
  }
  if (iVar4 == 0) {
    iVar4 = 1000;
  }
  else {
    iVar4 = iVar4 << 2;
  }
  if (iVar4 < (int)(param_3 * 4)) {
    iVar4 = param_3 * 4;
  }
  piVar3 = (int *)(*xmlMalloc)(iVar4 + 0x18);
  __dest = (void *)0x0;
  if (piVar3 != (int *)0x0) {
    piVar3[4] = 0;
    piVar3[1] = (int)(piVar3 + 5);
    iVar2 = *param_1;
    piVar3[3] = iVar4;
    piVar3[2] = iVar4 + 0x14 + (int)piVar3;
    *piVar3 = iVar2;
    *param_1 = (int)piVar3;
LAB_0009a66e:
    __dest = (void *)piVar3[1];
    memcpy(__dest,param_2,param_3);
    iVar4 = piVar3[1];
    piVar3[1] = iVar4 + param_3 + 1;
    *(undefined1 *)(iVar4 + param_3) = 0;
    piVar3[4] = piVar3[4] + 1;
  }
  return __dest;
}

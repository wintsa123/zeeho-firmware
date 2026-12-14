// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_free，操作全局量 LAB_00064ca8_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063474
// 地址：0x63474
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int * FUN_00063474(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)av_mallocz(0x198);
  if (piVar1 != (int *)0x0) {
    iVar4 = param_1 + param_2 * 4;
    iVar3 = *(int *)(iVar4 + 0x2070);
    piVar1[4] = *(int *)(param_1 + 4);
    piVar1[3] = param_1;
    *piVar1 = param_2;
    piVar1[1] = param_3;
    piVar1[7] = 4;
    piVar1[0xe] = 0;
    piVar1[0xf] = -0x80000000;
    piVar1[0x10] = 0;
    piVar1[0x11] = -0x80000000;
    if ((iVar3 != 0) || (piVar2 = (int *)av_mallocz(0x38), piVar2 == (int *)0x0)) {
      av_free(piVar1);
      return (int *)0x0;
    }
    *(int **)(iVar4 + 0x2070) = piVar2;
    piVar2[6] = 0;
    piVar2[4] = 0xff;
    piVar2[5] = 0;
    *piVar2 = param_2;
    piVar2[8] = (int)piVar1;
    piVar2[7] = (int)&LAB_00064ca8_1;
    piVar2[1] = -1;
    piVar2[2] = -1;
  }
  return piVar1;
}

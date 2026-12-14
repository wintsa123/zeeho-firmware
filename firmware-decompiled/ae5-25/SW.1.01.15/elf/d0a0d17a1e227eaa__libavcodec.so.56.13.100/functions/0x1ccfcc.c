// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001cd07a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ccfcc
// 地址：0x1ccfcc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ccfcc(int param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = param_1 + 0x900;
  iVar5 = 0;
  iVar3 = param_1;
  do {
    if (((*(char *)(iVar3 + 0xdea) != '\0') &&
        (*(short *)(iVar3 + 0xde8) == *(short *)(param_1 + 0x1dea))) &&
       (*(int *)(iVar3 + 0xdc4) != *(int *)(param_1 + 0x16a4))) {
      iVar5 = iVar5 + 1;
    }
    iVar3 = iVar3 + 0x48;
  } while (iVar3 != iVar2);
  iVar3 = *(int *)(param_1 + 0xb4);
  if ((iVar3 != 0) && (*(int *)((*(int *)(iVar3 + 0x48) + -1) * 0xc + iVar3 + 0x4c) <= iVar5)) {
    iVar5 = 0x7fffffff;
    iVar3 = param_1;
    do {
      while (((*(char *)(iVar3 + 0xdea) != '\0' &&
              (*(short *)(iVar3 + 0xde8) == *(short *)(param_1 + 0x1dea))) &&
             (iVar4 = *(int *)(iVar3 + 0xdc4),
             *(char *)(iVar3 + 0xdea) == '\x01' && *(int *)(param_1 + 0x16a4) != iVar4))) {
        iVar3 = iVar3 + 0x48;
        if (iVar4 <= iVar5) {
          iVar5 = iVar4;
        }
        if (iVar3 == iVar2) goto LAB_001cd07a;
      }
      iVar3 = iVar3 + 0x48;
    } while (iVar3 != iVar2);
LAB_001cd07a:
    psVar1 = (short *)(param_1 + 0x1dea);
    do {
      if ((((int)((uint)*(byte *)(param_1 + 0xdea) << 0x1f) < 0) &&
          (*(short *)(param_1 + 0xde8) == *psVar1)) && (*(int *)(param_1 + 0xdc4) <= iVar5)) {
        *(byte *)(param_1 + 0xdea) = *(byte *)(param_1 + 0xdea) | 8;
      }
      param_1 = param_1 + 0x48;
    } while (param_1 != iVar2);
  }
  return;
}

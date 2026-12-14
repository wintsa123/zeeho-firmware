// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000477cc
// 地址：0x477cc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000477cc(int param_1)

{
  uint __n;
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *__dest;
  float fVar4;

  __dest = (float *)(param_1 + 0x850);
  __n = (int)__dest - (param_1 + 0x64c);
  if (__n >> 2 != 0) {
    __dest = memmove(__dest,(void *)(param_1 + 0x64c),__n);
  }
  if (*(uint *)(param_1 + 0x438) < 0x81) {
    iVar3 = (*(uint *)(param_1 + 0x438) + 0x213) * 4;
    pfVar1 = (float *)(param_1 + iVar3);
    pfVar2 = (float *)(param_1 + iVar3 + 4);
    do {
      fVar4 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      *pfVar2 = fVar4 * 0.39999998 + *pfVar2 * 0.6;
      pfVar2 = pfVar2 + 1;
    } while (pfVar2 != (float *)(param_1 + 0xa54));
  }
  iVar3 = *(int *)(param_1 + 0x444);
  if (iVar3 == -1) {
    return;
  }
  pfVar1 = (float *)(param_1 + (iVar3 + 0x215) * 4);
  fVar4 = *(float *)(param_1 + (iVar3 + 0x215) * 4);
  do {
    pfVar1 = pfVar1 + -1;
    fVar4 = fVar4 * 0.39999998 + *pfVar1 * 0.6;
    *pfVar1 = fVar4;
  } while (pfVar1 != __dest);
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00063490
// 地址：0x63490
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00063490(int param_1,uint param_2)

{
  size_t sVar1;
  int *piVar2;
  size_t __n;
  int iVar3;
  size_t unaff_r7;
  size_t __n_00;
  size_t unaff_r9;

  piVar2 = *(int **)(param_1 + 0xc);
  if (param_2 == 0) {
    return;
  }
  iVar3 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  if ((int)param_2 < 1) {
    unaff_r9 = 0;
  }
  else {
    unaff_r7 = 0;
  }
  if ((int)param_2 < 1) {
    sVar1 = (piVar2[2] - iVar3) * 4;
    unaff_r7 = iVar3 * 4;
  }
  else {
    unaff_r9 = iVar3 * 4;
    sVar1 = unaff_r7;
  }
  __n = (piVar2[2] - iVar3) * 4;
  if ((int)param_2 < 1) {
    __n_00 = unaff_r7;
  }
  else {
    __n_00 = unaff_r9;
  }
  memmove((void *)(piVar2[1] + unaff_r9),(void *)(piVar2[1] + unaff_r7),__n);
  memset((void *)(piVar2[1] + sVar1),0,__n_00);
  memmove((void *)(*piVar2 + unaff_r9),(void *)(*piVar2 + unaff_r7),__n);
  memset((void *)(*piVar2 + sVar1),0,__n_00);
  return;
}

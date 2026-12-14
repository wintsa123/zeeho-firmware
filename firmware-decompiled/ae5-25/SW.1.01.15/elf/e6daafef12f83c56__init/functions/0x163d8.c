// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000163b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000163d8
// 地址：0x163d8
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000163d8(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t __n;
  void *pvVar2;

  while (0 < (int)param_3) {
    __n = 0x10000 - *param_1;
    if ((int)param_3 <= (int)__n) {
      __n = param_3;
    }
    param_3 = param_3 - __n;
    pvVar2 = (void *)((int)param_2 + __n);
    memcpy((void *)(*param_1 + (int)(param_1 + 2)),param_2,__n);
    iVar1 = *param_1;
    *param_1 = iVar1 + __n;
    param_2 = pvVar2;
    if (iVar1 + __n == 0x10000) {
      FUN_000163b4(param_1[1],param_1 + 2);
      *param_1 = 0;
    }
  }
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b4b80
// 地址：0x1b4b80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b4b80(int param_1,int param_2,int param_3,uint param_4)

{
  void *__s;
  size_t sVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x88);
  iVar5 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3364);
  uVar3 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x331c);
  iVar2 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
  __n = (1 << (param_4 & 0xff)) >> (uVar3 & 0xff);
  param_2 = param_2 >> (uVar3 & 0xff);
  param_3 = param_3 >> (uVar3 & 0xff);
  if (__n == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x1dd0) + param_3 * iVar5 + param_2) = 1;
    __n = *(size_t *)(iVar6 + 0x7a0c);
    sVar1 = __n;
  }
  else {
    if ((int)__n < 1) {
      return;
    }
    sVar1 = 0;
    iVar4 = param_3 * iVar5 + param_2;
    do {
      sVar1 = sVar1 + 1;
      __s = (void *)(*(int *)(param_1 + 0x1dd0) + iVar4);
      iVar4 = iVar4 + iVar5;
      memset(__s,1,__n);
    } while (__n != sVar1);
    sVar1 = *(size_t *)(iVar6 + 0x7a0c);
  }
  if (sVar1 != 1) {
    return;
  }
  sVar1 = 0;
  iVar2 = (param_3 * iVar5 + param_2 + __n) * 0xc + iVar2;
  do {
    iVar6 = iVar2 + __n * -0xc;
    do {
      *(undefined1 *)(iVar6 + 10) = 0;
      iVar6 = iVar6 + 0xc;
    } while (iVar2 != iVar6);
    sVar1 = sVar1 + 1;
    iVar2 = iVar2 + iVar5 * 0xc;
  } while (sVar1 != __n);
  return;
}

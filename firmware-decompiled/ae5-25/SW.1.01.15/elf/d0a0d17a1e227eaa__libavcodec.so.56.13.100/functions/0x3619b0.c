// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003619b0
// 地址：0x3619b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003619b0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  size_t *psVar4;
  int iVar5;
  int iVar6;
  int __c;

  iVar6 = *(int *)(param_1 + 0x3c);
  piVar3 = *(int **)(iVar6 + 0x640);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    psVar4 = (size_t *)(piVar3 + 8);
    uVar2 = *(uint *)(iVar6 + 0x28c) & 0x2000;
    iVar5 = 0;
    while( true ) {
      if (uVar2 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = 1;
      }
      if (iVar1 <= iVar5) break;
      if (0 < *(int *)(iVar6 + 0x2d54) >> (iVar5 != 0)) {
        iVar1 = 0;
        if (iVar5 == 0) {
          __c = 0;
        }
        else {
          __c = 0x80;
        }
        do {
          memset((void *)(iVar1 * *psVar4 + *piVar3),__c,*psVar4);
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(iVar6 + 0x2d54) >> (iVar5 != 0));
        uVar2 = *(uint *)(iVar6 + 0x28c) & 0x2000;
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
      psVar4 = psVar4 + 1;
    }
  }
  return;
}

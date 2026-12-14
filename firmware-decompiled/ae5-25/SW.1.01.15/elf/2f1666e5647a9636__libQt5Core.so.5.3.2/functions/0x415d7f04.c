// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_415d7994、FUN_415d16b0、FUN_414d7bdc、realloc、qBadAlloc，使用字符串 "Recursive entity detected."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d7f04
// 地址：0x415d7f04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415d7f04(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_14;
  undefined4 uStack_10;

  iStack_14 = param_2;
  uStack_10 = param_3;
  if ((int)((uint)*(byte *)(param_2 + 4) << 0x1b) < 0) {
    FUN_415d7994(&iStack_14,"Recursive entity detected.",0,0xffffffff);
    FUN_415d16b0(param_1,&iStack_14);
    FUN_414d7bdc(&iStack_14);
    uVar1 = 0;
  }
  else {
    *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 0x10;
    iVar5 = param_1;
    if (*(int *)(param_1 + 100) <= *(int *)(param_1 + 0x60) + 1) {
      iVar3 = *(int *)(param_1 + 100) * 2;
      iVar4 = *(int *)(param_1 + 0x60) + 2;
      if (iVar3 < iVar4) {
        iVar3 = iVar4;
      }
      *(int *)(param_1 + 100) = iVar3;
      pvVar2 = realloc(*(void **)(param_1 + 0x5c),iVar3 << 2);
      *(void **)(param_1 + 0x5c) = pvVar2;
      if (pvVar2 == (void *)0x0) {
        qBadAlloc();
      }
    }
    iVar3 = *(int *)(param_1 + 0x5c);
    iVar4 = *(int *)(param_1 + 0x60) + 1;
    *(int *)(param_1 + 0x60) = iVar4;
    *(int *)(iVar3 + iVar4 * 4) = param_2;
    FUN_415d7da2(param_1,0x2d0000,iVar3,iVar4,iVar5);
    uVar1 = 1;
  }
  return uVar1;
}

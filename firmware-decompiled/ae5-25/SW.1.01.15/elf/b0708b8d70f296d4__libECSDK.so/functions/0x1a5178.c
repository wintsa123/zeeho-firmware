// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afde8、FUN_001a3cc4、FUN_0019c060、FUN_001afe10、FUN_0019bf90，操作全局量 DAT_003624e0、LAB_001a51e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a5178
// 地址：0x1a5178
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a5178(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  FUN_001afde8(param_1,2);
  iVar2 = *(int *)(param_1 + 0xa8c);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (*(int *)(iVar2 + 0x408) != 0) {
      iVar4 = 0;
      iVar5 = 0;
      while( true ) {
        for (piVar3 = *(int **)(iVar2 + iVar5 * 4); iVar1 = iVar4, piVar3 != (int *)0x0;
            piVar3 = (int *)*piVar3) {
          if (piVar3[5] != 0) {
            iVar2 = FUN_001a3cc4(piVar3);
            if (iVar2 == 0) {
              FUN_0019c060(iVar4);
              FUN_001afe10(param_1,2);
              return 0;
            }
            iVar1 = FUN_0019bf90(iVar4,iVar2);
            if (iVar1 == 0) {
              (*DAT_003624e0)(iVar2);
              FUN_0019c060(iVar4);
              goto LAB_001a51e8;
            }
          }
          iVar4 = iVar1;
        }
        iVar5 = iVar5 + 1;
        if (iVar5 == 0x100) break;
        iVar2 = *(int *)(param_1 + 0xa8c);
      }
    }
  }
LAB_001a51e8:
  FUN_001afe10(param_1,2);
  return iVar1;
}

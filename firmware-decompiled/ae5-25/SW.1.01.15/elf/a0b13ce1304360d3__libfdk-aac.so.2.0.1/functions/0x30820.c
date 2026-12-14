// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b67d4、DAT_000b6794，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00030820
// 地址：0x30820
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00030820(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;

  if (0 < param_3) {
    iVar4 = 0;
    do {
      if (param_4 == 3) {
        iVar2 = 0;
        iVar1 = 0;
        psVar3 = &DAT_000b67d4;
        do {
          if (*psVar3 < *(short *)(param_1 + iVar4 * 2)) {
            iVar2 = iVar1;
          }
          iVar1 = iVar1 + 1;
          psVar3 = psVar3 + 1;
        } while (iVar1 != 8);
        *(int *)(param_2 + iVar4 * 4) = iVar2 + -4;
      }
      else {
        iVar2 = 0;
        iVar1 = 0;
        psVar3 = &DAT_000b6794;
        do {
          if (*psVar3 < *(short *)(param_1 + iVar4 * 2)) {
            iVar2 = iVar1;
          }
          iVar1 = iVar1 + 1;
          psVar3 = psVar3 + 1;
        } while (iVar1 != 0x10);
        *(int *)(param_2 + iVar4 * 4) = iVar2 + -8;
      }
      iVar4 = iVar4 + 1;
    } while (param_3 != iVar4);
  }
  return;
}

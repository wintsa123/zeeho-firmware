// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_0004568c、FUN_0009499c、FUN_000410d0，使用字符串 "Already used block is reused in file \'%s\'."，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00045720
// 地址：0x45720
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00045720(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;

  iVar1 = DAT_000d9a80;
  if (param_1 != 0) {
    if (*(char *)(*(int *)(DAT_000d9a80 + 0x48) + param_1) != '\0') {
      FUN_0008a950("Already used block is reused in file \'%s\'. ",DAT_000d9a80 + 0x1510);
      iVar2 = FUN_0004568c("Clear",1);
      if (iVar2 != 0) {
        *param_2 = 1;
        return -1;
      }
    }
    iVar2 = FUN_0009499c(*(undefined4 *)(iVar1 + 0x40),
                         (1 - (uint)*(ushort *)(iVar1 + 0x118)) + param_1);
    if (iVar2 == 0) {
      FUN_0008a950("Block %d in file \'%s\' is marked as \'unused\'. ",param_1,iVar1 + 0x1510);
      iVar2 = FUN_0004568c("Correct",1);
      if (iVar2 != 0) {
        FUN_000410d0(*(undefined4 *)(iVar1 + 0x40),(1 - (uint)*(ushort *)(iVar1 + 0x118)) + param_1)
        ;
      }
    }
    cVar3 = *(char *)(*(int *)(iVar1 + 0x48) + param_1) + '\x01';
    *(char *)(*(int *)(iVar1 + 0x48) + param_1) = cVar3;
    if (cVar3 == '\0') {
      *(char *)(*(int *)(iVar1 + 0x48) + param_1) = *(char *)(*(int *)(iVar1 + 0x48) + param_1) + -1
      ;
    }
  }
  return param_1;
}

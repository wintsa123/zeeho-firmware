// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020e90、FUN_0001e408、FUN_00020f7a、memcpy、FUN_00020f40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ec26
// 地址：0x1ec26
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001ec26(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *__dest;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;

  iVar1 = FUN_00020e90(*(undefined4 *)(param_1 + 0x84));
  if (iVar1 != 0) {
    iVar6 = *(int *)(param_1 + 0x84);
    for (pcVar4 = (char *)(param_1 + 0x8c);
        pcVar3 = (char *)(param_1 + 0x8c) + (iVar6 - (int)pcVar4), 1 < (int)pcVar3;
        pcVar4 = pcVar4 + 2 + uVar5) {
      uVar5 = (uint)(byte)pcVar4[1];
      if ((int)(pcVar3 + -1) <= (int)uVar5) break;
      if (((*pcVar4 == -0x23) && (3 < uVar5)) &&
         (iVar2 = FUN_0001e408(pcVar4 + 2), iVar2 == param_2)) {
        __dest = (void *)FUN_00020f7a(iVar1,uVar5 - 4);
        memcpy(__dest,pcVar4 + 6,uVar5 - 4);
      }
    }
    if (*(int *)(iVar1 + 4) == 0) {
      FUN_00020f40(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}

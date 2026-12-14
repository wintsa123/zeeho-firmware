// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a67c、FUN_00033cfc、FUN_00033de6、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b0f2
// 地址：0x3b0f2
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003b0f2(int param_1)

{
  char *pcVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  undefined8 uVar6;

  if (param_1 != 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = 0;
    iVar2 = 0;
    while (iVar4 != iVar2) {
      uVar6 = FUN_0003a67c(param_1);
      if ((*(char *)uVar6 == 'O') && (uVar5 = (uint)(byte)((char *)uVar6)[1], 2 < uVar5)) {
        iVar3 = iVar3 + -2 + uVar5;
      }
      iVar2 = (int)((ulonglong)uVar6 >> 0x20) + 1;
    }
    if ((iVar3 != 0) && (iVar2 = FUN_00033cfc(iVar3), iVar2 != 0)) {
      for (uVar5 = 0; uVar5 < *(uint *)(param_1 + 0x10); uVar5 = uVar5 + 1) {
        pcVar1 = (char *)FUN_0003a67c(param_1,uVar5);
        if ((*pcVar1 == 'O') && (2 < (byte)pcVar1[1])) {
          __n = (byte)pcVar1[1] - 2;
          __dest = (void *)FUN_00033de6(iVar2,__n);
          memcpy(__dest,pcVar1 + 2,__n);
        }
      }
      return iVar2;
    }
  }
  return 0;
}
